#include "tree_sitter/parser.h"

#include <stdbool.h>

// The only external token this grammar uses. It captures the opaque body of a
// <script> or <style> element as a single node, so that `{`, `}` and `<` in
// JavaScript/CSS are not mis-parsed as HEEx interpolation or nested tags, and
// so language injection has one contiguous region to attach to.
enum TokenType {
  RAW_TEXT,
  ERROR_SENTINEL,
};

void *tree_sitter_heex_external_scanner_create(void) { return NULL; }
void tree_sitter_heex_external_scanner_destroy(void *payload) {}

// The scanner is stateless: a raw_text token is fully determined by the cursor
// position and `valid_symbols`, so there is nothing to carry across tokens.
unsigned tree_sitter_heex_external_scanner_serialize(void *payload,
                                                     char *buffer) {
  return 0;
}
void tree_sitter_heex_external_scanner_deserialize(void *payload,
                                                   const char *buffer,
                                                   unsigned length) {}

static inline bool is_lower_alpha(int32_t c) { return c >= 'a' && c <= 'z'; }
static inline int32_t to_lower(int32_t c) {
  return (c >= 'A' && c <= 'Z') ? c + 32 : c;
}
static inline bool is_name_char(int32_t c) {
  // Characters that may continue an element name; if a name char follows
  // "script"/"style" then it is a longer name (e.g. </scripts>), not our close.
  return is_lower_alpha(to_lower(c)) || (c >= '0' && c <= '9') || c == '-' ||
         c == '_';
}

bool tree_sitter_heex_external_scanner_scan(void *payload, TSLexer *lexer,
                                            const bool *valid_symbols) {
  // In error recovery Tree-sitter marks every external valid (including the
  // unused sentinel). Bail so we don't swallow input and reshape error trees.
  if (valid_symbols[ERROR_SENTINEL]) {
    return false;
  }
  if (!valid_symbols[RAW_TEXT]) {
    return false;
  }

  bool advanced = false;

  while (lexer->lookahead != 0) {
    if (lexer->lookahead != '<') {
      // Ordinary content character.
      lexer->advance(lexer, false);
      lexer->mark_end(lexer);
      advanced = true;
      continue;
    }

    // Potential start of the closing tag. The token boundary (mark_end) is
    // still positioned *before* this '<'; only extend it if the '<' turns out
    // to be content rather than the matching close.
    lexer->advance(lexer, false); // consume '<'
    if (lexer->lookahead != '/') {
      lexer->mark_end(lexer); // '<' was content
      advanced = true;
      continue;
    }

    lexer->advance(lexer, false); // consume '/'

    // Read up to 6 letters and compare against "script"/"style"
    // case-insensitively, stopping the raw_text only at the real close (this
    // mirrors how a browser ends a <script> at "</script", not at any "</").
    char name[7];
    int n = 0;
    while (n < 6 && is_lower_alpha(to_lower(lexer->lookahead))) {
      name[n++] = (char)to_lower(lexer->lookahead);
      lexer->advance(lexer, false);
    }
    name[n] = '\0';

    bool is_close =
        ((n == 6 && name[0] == 's' && name[1] == 'c' && name[2] == 'r' &&
          name[3] == 'i' && name[4] == 'p' && name[5] == 't') ||
         (n == 5 && name[0] == 's' && name[1] == 't' && name[2] == 'y' &&
          name[3] == 'l' && name[4] == 'e'));

    // Reject longer names like </scripts> — those are not our closing tag.
    if (is_close && is_name_char(lexer->lookahead)) {
      is_close = false;
    }

    if (is_close) {
      // Stop. mark_end is still before the '<', so "</script>"/"</style>" is
      // left intact for the grammar to lex as an end_tag.
      lexer->result_symbol = RAW_TEXT;
      return advanced;
    }

    // Not the matching close: everything we consumed ('<', '/', letters) is
    // part of the raw body.
    lexer->mark_end(lexer);
    advanced = true;
  }

  // Reached EOF without a close (malformed input). Emit whatever we gathered.
  lexer->mark_end(lexer);
  lexer->result_symbol = RAW_TEXT;
  return advanced;
}
