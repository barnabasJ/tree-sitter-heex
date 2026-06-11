#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 121
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 86
#define ALIAS_COUNT 3
#define TOKEN_COUNT 50
#define EXTERNAL_TOKEN_COUNT 2
#define FIELD_COUNT 0
#define MAX_ALIAS_SEQUENCE_LENGTH 4
#define PRODUCTION_ID_COUNT 5

enum ts_symbol_identifiers {
  anon_sym_LT_BANG = 1,
  anon_sym_DOCTYPE = 2,
  anon_sym_html = 3,
  anon_sym_GT = 4,
  anon_sym_LT = 5,
  sym__raw_tag_name = 6,
  anon_sym_LT_SLASH = 7,
  anon_sym_SLASH_GT = 8,
  anon_sym_LT_COLON = 9,
  anon_sym_LT_SLASH_COLON = 10,
  anon_sym_LBRACE = 11,
  anon_sym_RBRACE = 12,
  aux_sym__expression_value_token1 = 13,
  anon_sym_EQ = 14,
  sym_special_attribute_name = 15,
  sym_attribute_value = 16,
  anon_sym_SQUOTE = 17,
  aux_sym_quoted_attribute_value_token1 = 18,
  anon_sym_DQUOTE = 19,
  aux_sym_quoted_attribute_value_token2 = 20,
  anon_sym_LT_PERCENT = 21,
  anon_sym_LT_PERCENT_EQ = 22,
  anon_sym_LT_PERCENT_PERCENT = 23,
  anon_sym_LT_PERCENT_PERCENT_EQ = 24,
  anon_sym_PERCENT_GT = 25,
  anon_sym_LT_BANG_DASH_DASH = 26,
  aux_sym__html_comment_token1 = 27,
  anon_sym_DASH_DASH_GT = 28,
  anon_sym_LT_PERCENT_BANG_DASH_DASH = 29,
  anon_sym_DASH_DASH_PERCENT_GT = 30,
  anon_sym_LT_PERCENT_POUND = 31,
  anon_sym_do = 32,
  anon_sym_catch = 33,
  anon_sym_rescue = 34,
  anon_sym_after = 35,
  anon_sym_else = 36,
  anon_sym_DASH_GT = 37,
  anon_sym_POUND = 38,
  aux_sym_ending_expression_value_token1 = 39,
  anon_sym_DOT = 40,
  sym_module = 41,
  sym_function = 42,
  sym__code = 43,
  sym_tag_name = 44,
  sym_attribute_name = 45,
  sym_text = 46,
  sym_entity = 47,
  sym_raw_text = 48,
  sym_error_sentinel = 49,
  sym_fragment = 50,
  sym__node = 51,
  sym_doctype = 52,
  sym_tag = 53,
  sym_component = 54,
  sym_slot = 55,
  sym_start_tag = 56,
  sym__raw_start_tag = 57,
  sym_end_tag = 58,
  sym_self_closing_tag = 59,
  sym_start_component = 60,
  sym_end_component = 61,
  sym_self_closing_component = 62,
  sym_start_slot = 63,
  sym_end_slot = 64,
  sym_self_closing_slot = 65,
  sym_expression = 66,
  sym__expression_value = 67,
  sym_special_attribute = 68,
  sym_attribute = 69,
  sym_quoted_attribute_value = 70,
  sym_directive = 71,
  sym_comment = 72,
  sym__html_comment = 73,
  sym__bang_comment = 74,
  sym__hash_comment = 75,
  sym_expression_value = 76,
  sym_partial_expression_value = 77,
  sym_ending_expression_value = 78,
  sym_component_name = 79,
  aux_sym_fragment_repeat1 = 80,
  aux_sym_component_repeat1 = 81,
  aux_sym_start_tag_repeat1 = 82,
  aux_sym_expression_repeat1 = 83,
  aux_sym__html_comment_repeat1 = 84,
  aux_sym__hash_comment_repeat1 = 85,
  anon_alias_sym_left = 86,
  anon_alias_sym_right = 87,
  alias_sym_slot_name = 88,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [anon_sym_LT_BANG] = "<!",
  [anon_sym_DOCTYPE] = "DOCTYPE",
  [anon_sym_html] = "html",
  [anon_sym_GT] = ">",
  [anon_sym_LT] = "<",
  [sym__raw_tag_name] = "tag_name",
  [anon_sym_LT_SLASH] = "</",
  [anon_sym_SLASH_GT] = "/>",
  [anon_sym_LT_COLON] = "<:",
  [anon_sym_LT_SLASH_COLON] = "</:",
  [anon_sym_LBRACE] = "{",
  [anon_sym_RBRACE] = "}",
  [aux_sym__expression_value_token1] = "_expression_value_token1",
  [anon_sym_EQ] = "=",
  [sym_special_attribute_name] = "special_attribute_name",
  [sym_attribute_value] = "attribute_value",
  [anon_sym_SQUOTE] = "'",
  [aux_sym_quoted_attribute_value_token1] = "attribute_value",
  [anon_sym_DQUOTE] = "\"",
  [aux_sym_quoted_attribute_value_token2] = "attribute_value",
  [anon_sym_LT_PERCENT] = "<%",
  [anon_sym_LT_PERCENT_EQ] = "<%=",
  [anon_sym_LT_PERCENT_PERCENT] = "<%%",
  [anon_sym_LT_PERCENT_PERCENT_EQ] = "<%%=",
  [anon_sym_PERCENT_GT] = "%>",
  [anon_sym_LT_BANG_DASH_DASH] = "<!--",
  [aux_sym__html_comment_token1] = "_html_comment_token1",
  [anon_sym_DASH_DASH_GT] = "-->",
  [anon_sym_LT_PERCENT_BANG_DASH_DASH] = "<%!--",
  [anon_sym_DASH_DASH_PERCENT_GT] = "--%>",
  [anon_sym_LT_PERCENT_POUND] = "<%#",
  [anon_sym_do] = "do",
  [anon_sym_catch] = "catch",
  [anon_sym_rescue] = "rescue",
  [anon_sym_after] = "after",
  [anon_sym_else] = "else",
  [anon_sym_DASH_GT] = "->",
  [anon_sym_POUND] = "#",
  [aux_sym_ending_expression_value_token1] = "ending_expression_value_token1",
  [anon_sym_DOT] = ".",
  [sym_module] = "module",
  [sym_function] = "function",
  [sym__code] = "_code",
  [sym_tag_name] = "tag_name",
  [sym_attribute_name] = "attribute_name",
  [sym_text] = "text",
  [sym_entity] = "entity",
  [sym_raw_text] = "raw_text",
  [sym_error_sentinel] = "error_sentinel",
  [sym_fragment] = "fragment",
  [sym__node] = "_node",
  [sym_doctype] = "doctype",
  [sym_tag] = "tag",
  [sym_component] = "component",
  [sym_slot] = "slot",
  [sym_start_tag] = "start_tag",
  [sym__raw_start_tag] = "start_tag",
  [sym_end_tag] = "end_tag",
  [sym_self_closing_tag] = "self_closing_tag",
  [sym_start_component] = "start_component",
  [sym_end_component] = "end_component",
  [sym_self_closing_component] = "self_closing_component",
  [sym_start_slot] = "start_slot",
  [sym_end_slot] = "end_slot",
  [sym_self_closing_slot] = "self_closing_slot",
  [sym_expression] = "expression",
  [sym__expression_value] = "_expression_value",
  [sym_special_attribute] = "special_attribute",
  [sym_attribute] = "attribute",
  [sym_quoted_attribute_value] = "quoted_attribute_value",
  [sym_directive] = "directive",
  [sym_comment] = "comment",
  [sym__html_comment] = "_html_comment",
  [sym__bang_comment] = "_bang_comment",
  [sym__hash_comment] = "_hash_comment",
  [sym_expression_value] = "expression_value",
  [sym_partial_expression_value] = "partial_expression_value",
  [sym_ending_expression_value] = "ending_expression_value",
  [sym_component_name] = "component_name",
  [aux_sym_fragment_repeat1] = "fragment_repeat1",
  [aux_sym_component_repeat1] = "component_repeat1",
  [aux_sym_start_tag_repeat1] = "start_tag_repeat1",
  [aux_sym_expression_repeat1] = "expression_repeat1",
  [aux_sym__html_comment_repeat1] = "_html_comment_repeat1",
  [aux_sym__hash_comment_repeat1] = "_hash_comment_repeat1",
  [anon_alias_sym_left] = "left",
  [anon_alias_sym_right] = "right",
  [alias_sym_slot_name] = "slot_name",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [anon_sym_LT_BANG] = anon_sym_LT_BANG,
  [anon_sym_DOCTYPE] = anon_sym_DOCTYPE,
  [anon_sym_html] = anon_sym_html,
  [anon_sym_GT] = anon_sym_GT,
  [anon_sym_LT] = anon_sym_LT,
  [sym__raw_tag_name] = sym_tag_name,
  [anon_sym_LT_SLASH] = anon_sym_LT_SLASH,
  [anon_sym_SLASH_GT] = anon_sym_SLASH_GT,
  [anon_sym_LT_COLON] = anon_sym_LT_COLON,
  [anon_sym_LT_SLASH_COLON] = anon_sym_LT_SLASH_COLON,
  [anon_sym_LBRACE] = anon_sym_LBRACE,
  [anon_sym_RBRACE] = anon_sym_RBRACE,
  [aux_sym__expression_value_token1] = aux_sym__expression_value_token1,
  [anon_sym_EQ] = anon_sym_EQ,
  [sym_special_attribute_name] = sym_special_attribute_name,
  [sym_attribute_value] = sym_attribute_value,
  [anon_sym_SQUOTE] = anon_sym_SQUOTE,
  [aux_sym_quoted_attribute_value_token1] = sym_attribute_value,
  [anon_sym_DQUOTE] = anon_sym_DQUOTE,
  [aux_sym_quoted_attribute_value_token2] = sym_attribute_value,
  [anon_sym_LT_PERCENT] = anon_sym_LT_PERCENT,
  [anon_sym_LT_PERCENT_EQ] = anon_sym_LT_PERCENT_EQ,
  [anon_sym_LT_PERCENT_PERCENT] = anon_sym_LT_PERCENT_PERCENT,
  [anon_sym_LT_PERCENT_PERCENT_EQ] = anon_sym_LT_PERCENT_PERCENT_EQ,
  [anon_sym_PERCENT_GT] = anon_sym_PERCENT_GT,
  [anon_sym_LT_BANG_DASH_DASH] = anon_sym_LT_BANG_DASH_DASH,
  [aux_sym__html_comment_token1] = aux_sym__html_comment_token1,
  [anon_sym_DASH_DASH_GT] = anon_sym_DASH_DASH_GT,
  [anon_sym_LT_PERCENT_BANG_DASH_DASH] = anon_sym_LT_PERCENT_BANG_DASH_DASH,
  [anon_sym_DASH_DASH_PERCENT_GT] = anon_sym_DASH_DASH_PERCENT_GT,
  [anon_sym_LT_PERCENT_POUND] = anon_sym_LT_PERCENT_POUND,
  [anon_sym_do] = anon_sym_do,
  [anon_sym_catch] = anon_sym_catch,
  [anon_sym_rescue] = anon_sym_rescue,
  [anon_sym_after] = anon_sym_after,
  [anon_sym_else] = anon_sym_else,
  [anon_sym_DASH_GT] = anon_sym_DASH_GT,
  [anon_sym_POUND] = anon_sym_POUND,
  [aux_sym_ending_expression_value_token1] = aux_sym_ending_expression_value_token1,
  [anon_sym_DOT] = anon_sym_DOT,
  [sym_module] = sym_module,
  [sym_function] = sym_function,
  [sym__code] = sym__code,
  [sym_tag_name] = sym_tag_name,
  [sym_attribute_name] = sym_attribute_name,
  [sym_text] = sym_text,
  [sym_entity] = sym_entity,
  [sym_raw_text] = sym_raw_text,
  [sym_error_sentinel] = sym_error_sentinel,
  [sym_fragment] = sym_fragment,
  [sym__node] = sym__node,
  [sym_doctype] = sym_doctype,
  [sym_tag] = sym_tag,
  [sym_component] = sym_component,
  [sym_slot] = sym_slot,
  [sym_start_tag] = sym_start_tag,
  [sym__raw_start_tag] = sym_start_tag,
  [sym_end_tag] = sym_end_tag,
  [sym_self_closing_tag] = sym_self_closing_tag,
  [sym_start_component] = sym_start_component,
  [sym_end_component] = sym_end_component,
  [sym_self_closing_component] = sym_self_closing_component,
  [sym_start_slot] = sym_start_slot,
  [sym_end_slot] = sym_end_slot,
  [sym_self_closing_slot] = sym_self_closing_slot,
  [sym_expression] = sym_expression,
  [sym__expression_value] = sym__expression_value,
  [sym_special_attribute] = sym_special_attribute,
  [sym_attribute] = sym_attribute,
  [sym_quoted_attribute_value] = sym_quoted_attribute_value,
  [sym_directive] = sym_directive,
  [sym_comment] = sym_comment,
  [sym__html_comment] = sym__html_comment,
  [sym__bang_comment] = sym__bang_comment,
  [sym__hash_comment] = sym__hash_comment,
  [sym_expression_value] = sym_expression_value,
  [sym_partial_expression_value] = sym_partial_expression_value,
  [sym_ending_expression_value] = sym_ending_expression_value,
  [sym_component_name] = sym_component_name,
  [aux_sym_fragment_repeat1] = aux_sym_fragment_repeat1,
  [aux_sym_component_repeat1] = aux_sym_component_repeat1,
  [aux_sym_start_tag_repeat1] = aux_sym_start_tag_repeat1,
  [aux_sym_expression_repeat1] = aux_sym_expression_repeat1,
  [aux_sym__html_comment_repeat1] = aux_sym__html_comment_repeat1,
  [aux_sym__hash_comment_repeat1] = aux_sym__hash_comment_repeat1,
  [anon_alias_sym_left] = anon_alias_sym_left,
  [anon_alias_sym_right] = anon_alias_sym_right,
  [alias_sym_slot_name] = alias_sym_slot_name,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [anon_sym_LT_BANG] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DOCTYPE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_html] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT] = {
    .visible = true,
    .named = false,
  },
  [sym__raw_tag_name] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_LT_SLASH] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SLASH_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT_COLON] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT_SLASH_COLON] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym__expression_value_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_EQ] = {
    .visible = true,
    .named = false,
  },
  [sym_special_attribute_name] = {
    .visible = true,
    .named = true,
  },
  [sym_attribute_value] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_SQUOTE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_quoted_attribute_value_token1] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_DQUOTE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_quoted_attribute_value_token2] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_LT_PERCENT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT_PERCENT_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT_PERCENT_PERCENT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT_PERCENT_PERCENT_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PERCENT_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT_BANG_DASH_DASH] = {
    .visible = true,
    .named = false,
  },
  [aux_sym__html_comment_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_DASH_DASH_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT_PERCENT_BANG_DASH_DASH] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DASH_DASH_PERCENT_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT_PERCENT_POUND] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_do] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_catch] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_rescue] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_after] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_else] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DASH_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_POUND] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_ending_expression_value_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_DOT] = {
    .visible = true,
    .named = false,
  },
  [sym_module] = {
    .visible = true,
    .named = true,
  },
  [sym_function] = {
    .visible = true,
    .named = true,
  },
  [sym__code] = {
    .visible = false,
    .named = true,
  },
  [sym_tag_name] = {
    .visible = true,
    .named = true,
  },
  [sym_attribute_name] = {
    .visible = true,
    .named = true,
  },
  [sym_text] = {
    .visible = true,
    .named = true,
  },
  [sym_entity] = {
    .visible = true,
    .named = true,
  },
  [sym_raw_text] = {
    .visible = true,
    .named = true,
  },
  [sym_error_sentinel] = {
    .visible = true,
    .named = true,
  },
  [sym_fragment] = {
    .visible = true,
    .named = true,
  },
  [sym__node] = {
    .visible = false,
    .named = true,
  },
  [sym_doctype] = {
    .visible = true,
    .named = true,
  },
  [sym_tag] = {
    .visible = true,
    .named = true,
  },
  [sym_component] = {
    .visible = true,
    .named = true,
  },
  [sym_slot] = {
    .visible = true,
    .named = true,
  },
  [sym_start_tag] = {
    .visible = true,
    .named = true,
  },
  [sym__raw_start_tag] = {
    .visible = true,
    .named = true,
  },
  [sym_end_tag] = {
    .visible = true,
    .named = true,
  },
  [sym_self_closing_tag] = {
    .visible = true,
    .named = true,
  },
  [sym_start_component] = {
    .visible = true,
    .named = true,
  },
  [sym_end_component] = {
    .visible = true,
    .named = true,
  },
  [sym_self_closing_component] = {
    .visible = true,
    .named = true,
  },
  [sym_start_slot] = {
    .visible = true,
    .named = true,
  },
  [sym_end_slot] = {
    .visible = true,
    .named = true,
  },
  [sym_self_closing_slot] = {
    .visible = true,
    .named = true,
  },
  [sym_expression] = {
    .visible = true,
    .named = true,
  },
  [sym__expression_value] = {
    .visible = false,
    .named = true,
  },
  [sym_special_attribute] = {
    .visible = true,
    .named = true,
  },
  [sym_attribute] = {
    .visible = true,
    .named = true,
  },
  [sym_quoted_attribute_value] = {
    .visible = true,
    .named = true,
  },
  [sym_directive] = {
    .visible = true,
    .named = true,
  },
  [sym_comment] = {
    .visible = true,
    .named = true,
  },
  [sym__html_comment] = {
    .visible = false,
    .named = true,
  },
  [sym__bang_comment] = {
    .visible = false,
    .named = true,
  },
  [sym__hash_comment] = {
    .visible = false,
    .named = true,
  },
  [sym_expression_value] = {
    .visible = true,
    .named = true,
  },
  [sym_partial_expression_value] = {
    .visible = true,
    .named = true,
  },
  [sym_ending_expression_value] = {
    .visible = true,
    .named = true,
  },
  [sym_component_name] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_fragment_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_component_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_start_tag_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_expression_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__html_comment_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__hash_comment_repeat1] = {
    .visible = false,
    .named = false,
  },
  [anon_alias_sym_left] = {
    .visible = true,
    .named = false,
  },
  [anon_alias_sym_right] = {
    .visible = true,
    .named = false,
  },
  [alias_sym_slot_name] = {
    .visible = true,
    .named = true,
  },
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
  [1] = {
    [0] = anon_alias_sym_left,
    [1] = anon_alias_sym_right,
  },
  [2] = {
    [1] = sym_expression_value,
  },
  [3] = {
    [0] = anon_alias_sym_left,
    [2] = anon_alias_sym_right,
  },
  [4] = {
    [1] = alias_sym_slot_name,
  },
};

static const uint16_t ts_non_terminal_alias_map[] = {
  aux_sym_expression_repeat1, 2,
    aux_sym_expression_repeat1,
    sym_expression_value,
  0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
  [0] = 0,
  [1] = 1,
  [2] = 2,
  [3] = 3,
  [4] = 4,
  [5] = 5,
  [6] = 6,
  [7] = 7,
  [8] = 8,
  [9] = 9,
  [10] = 10,
  [11] = 11,
  [12] = 12,
  [13] = 13,
  [14] = 14,
  [15] = 15,
  [16] = 16,
  [17] = 17,
  [18] = 18,
  [19] = 19,
  [20] = 20,
  [21] = 21,
  [22] = 22,
  [23] = 23,
  [24] = 24,
  [25] = 25,
  [26] = 26,
  [27] = 27,
  [28] = 28,
  [29] = 29,
  [30] = 30,
  [31] = 31,
  [32] = 32,
  [33] = 33,
  [34] = 34,
  [35] = 35,
  [36] = 36,
  [37] = 37,
  [38] = 38,
  [39] = 39,
  [40] = 40,
  [41] = 41,
  [42] = 42,
  [43] = 43,
  [44] = 44,
  [45] = 45,
  [46] = 46,
  [47] = 47,
  [48] = 48,
  [49] = 49,
  [50] = 50,
  [51] = 51,
  [52] = 52,
  [53] = 53,
  [54] = 54,
  [55] = 55,
  [56] = 56,
  [57] = 57,
  [58] = 58,
  [59] = 59,
  [60] = 60,
  [61] = 24,
  [62] = 62,
  [63] = 63,
  [64] = 64,
  [65] = 65,
  [66] = 66,
  [67] = 67,
  [68] = 68,
  [69] = 69,
  [70] = 70,
  [71] = 71,
  [72] = 72,
  [73] = 26,
  [74] = 67,
  [75] = 75,
  [76] = 66,
  [77] = 77,
  [78] = 78,
  [79] = 79,
  [80] = 80,
  [81] = 53,
  [82] = 82,
  [83] = 83,
  [84] = 84,
  [85] = 85,
  [86] = 86,
  [87] = 87,
  [88] = 88,
  [89] = 80,
  [90] = 90,
  [91] = 91,
  [92] = 92,
  [93] = 93,
  [94] = 94,
  [95] = 95,
  [96] = 96,
  [97] = 97,
  [98] = 98,
  [99] = 99,
  [100] = 100,
  [101] = 101,
  [102] = 102,
  [103] = 103,
  [104] = 104,
  [105] = 105,
  [106] = 106,
  [107] = 107,
  [108] = 108,
  [109] = 109,
  [110] = 110,
  [111] = 111,
  [112] = 112,
  [113] = 113,
  [114] = 114,
  [115] = 115,
  [116] = 116,
  [117] = 117,
  [118] = 118,
  [119] = 119,
  [120] = 120,
};

static TSCharacterRange sym_module_character_set_1[] = {
  {0, 0x08}, {0x0e, 0x1f}, {'#', '&'}, {'(', ','}, {'.', '.'}, {'0', ';'}, {'?', 'z'}, {'|', '|'},
  {'~', 0x10ffff},
};

static TSCharacterRange sym_attribute_name_character_set_2[] = {
  {0, 0x08}, {0x0e, 0x1f}, {'!', '!'}, {'#', '&'}, {'(', '.'}, {'0', ';'}, {'?', 'z'}, {'|', '|'},
  {'~', 0x10ffff},
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(43);
      ADVANCE_MAP(
        '"', 67,
        '#', 96,
        '&', 139,
        '\'', 64,
        '.', 100,
        '/', 19,
        ':', 40,
        '<', 48,
        '=', 61,
        '>', 47,
        'D', 142,
        'a', 156,
        'c', 146,
        'd', 163,
        'e', 159,
        'h', 169,
        'r', 154,
        's', 147,
        '{', 57,
        '}', 58,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(0);
      if (lookahead != 0) ADVANCE(177);
      END_STATE();
    case 1:
      if (lookahead == '"') ADVANCE(67);
      if (lookahead == '\'') ADVANCE(64);
      if (lookahead == '{') ADVANCE(57);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(1);
      if (lookahead != 0 &&
          (lookahead < '<' || '>' < lookahead) &&
          lookahead != '}') ADVANCE(63);
      END_STATE();
    case 2:
      if (lookahead == '"') ADVANCE(67);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(68);
      if (lookahead != 0) ADVANCE(69);
      END_STATE();
    case 3:
      if (lookahead == '#') ADVANCE(96);
      if (lookahead == '%') ADVANCE(20);
      if (lookahead == '.') ADVANCE(100);
      if (lookahead == 's') ADVANCE(129);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(3);
      if (('a' <= lookahead && lookahead <= 'z')) ADVANCE(137);
      if (('A' <= lookahead && lookahead <= 'Z')) ADVANCE(101);
      END_STATE();
    case 4:
      if (lookahead == '#') ADVANCE(35);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(218);
      END_STATE();
    case 5:
      if (lookahead == '%') ADVANCE(103);
      if (lookahead == '-') ADVANCE(107);
      if (lookahead == 'a') ADVANCE(117);
      if (lookahead == 'c') ADVANCE(109);
      if (lookahead == 'd') ADVANCE(121);
      if (lookahead == 'e') ADVANCE(119);
      if (lookahead == 'r') ADVANCE(116);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(104);
      if (lookahead != 0) ADVANCE(128);
      END_STATE();
    case 6:
      if (lookahead == '%') ADVANCE(108);
      if (lookahead == '-') ADVANCE(107);
      if (lookahead == 'a') ADVANCE(117);
      if (lookahead == 'c') ADVANCE(109);
      if (lookahead == 'd') ADVANCE(121);
      if (lookahead == 'e') ADVANCE(120);
      if (lookahead == 'r') ADVANCE(116);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(105);
      if (lookahead != 0) ADVANCE(128);
      END_STATE();
    case 7:
      if (lookahead == '%') ADVANCE(108);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(106);
      if (lookahead != 0) ADVANCE(128);
      END_STATE();
    case 8:
      if (lookahead == '%') ADVANCE(22);
      END_STATE();
    case 9:
      if (lookahead == '&') ADVANCE(4);
      if (lookahead == '<') ADVANCE(50);
      if (lookahead == '{') ADVANCE(57);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(9);
      if (lookahead != 0 &&
          lookahead != '>' &&
          lookahead != '}') ADVANCE(178);
      END_STATE();
    case 10:
      if (lookahead == '\'') ADVANCE(64);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(65);
      if (lookahead != 0) ADVANCE(66);
      END_STATE();
    case 11:
      if (lookahead == '-') ADVANCE(75);
      END_STATE();
    case 12:
      if (lookahead == '-') ADVANCE(82);
      END_STATE();
    case 13:
      if (lookahead == '-') ADVANCE(79);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(76);
      if (lookahead != 0) ADVANCE(80);
      END_STATE();
    case 14:
      if (lookahead == '-') ADVANCE(77);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(78);
      if (lookahead != 0) ADVANCE(80);
      END_STATE();
    case 15:
      if (lookahead == '-') ADVANCE(12);
      END_STATE();
    case 16:
      if (lookahead == '.') ADVANCE(100);
      if (lookahead == '/') ADVANCE(19);
      if (lookahead == ':') ADVANCE(40);
      if (lookahead == '>') ADVANCE(47);
      if (lookahead == '{') ADVANCE(57);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(16);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead) &&
          lookahead != '}') ADVANCE(177);
      END_STATE();
    case 17:
      if (lookahead == '/') ADVANCE(19);
      if (lookahead == ':') ADVANCE(40);
      if (lookahead == '=') ADVANCE(61);
      if (lookahead == '>') ADVANCE(47);
      if (lookahead == '{') ADVANCE(57);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(17);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead) &&
          lookahead != '}') ADVANCE(177);
      END_STATE();
    case 18:
      if (lookahead == ':') ADVANCE(56);
      END_STATE();
    case 19:
      if (lookahead == '>') ADVANCE(54);
      END_STATE();
    case 20:
      if (lookahead == '>') ADVANCE(74);
      END_STATE();
    case 21:
      if (lookahead == '>') ADVANCE(81);
      END_STATE();
    case 22:
      if (lookahead == '>') ADVANCE(83);
      END_STATE();
    case 23:
      if (lookahead == 'C') ADVANCE(28);
      END_STATE();
    case 24:
      if (lookahead == 'D') ADVANCE(26);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(24);
      if (('a' <= lookahead && lookahead <= 'z')) ADVANCE(137);
      END_STATE();
    case 25:
      if (lookahead == 'E') ADVANCE(45);
      END_STATE();
    case 26:
      if (lookahead == 'O') ADVANCE(23);
      END_STATE();
    case 27:
      if (lookahead == 'P') ADVANCE(25);
      END_STATE();
    case 28:
      if (lookahead == 'T') ADVANCE(29);
      END_STATE();
    case 29:
      if (lookahead == 'Y') ADVANCE(27);
      END_STATE();
    case 30:
      if (lookahead == 'h') ADVANCE(33);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(30);
      END_STATE();
    case 31:
      if (lookahead == 'l') ADVANCE(46);
      END_STATE();
    case 32:
      if (lookahead == 'm') ADVANCE(31);
      END_STATE();
    case 33:
      if (lookahead == 't') ADVANCE(32);
      END_STATE();
    case 34:
      if (lookahead == '{') ADVANCE(57);
      if (lookahead == '}') ADVANCE(58);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(59);
      if (lookahead != 0) ADVANCE(60);
      END_STATE();
    case 35:
      if (lookahead == 'X' ||
          lookahead == 'x') ADVANCE(38);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(184);
      END_STATE();
    case 36:
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(36);
      if (lookahead != 0 &&
          lookahead != '&' &&
          lookahead != '<' &&
          lookahead != '>' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(178);
      END_STATE();
    case 37:
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(37);
      if (('a' <= lookahead && lookahead <= 'z')) ADVANCE(102);
      END_STATE();
    case 38:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(189);
      END_STATE();
    case 39:
      if (('A' <= lookahead && lookahead <= 'Z')) ADVANCE(101);
      END_STATE();
    case 40:
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(62);
      END_STATE();
    case 41:
      if (eof) ADVANCE(43);
      if (lookahead == '&') ADVANCE(4);
      if (lookahead == '<') ADVANCE(48);
      if (lookahead == '{') ADVANCE(57);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(41);
      if (lookahead != 0 &&
          lookahead != '>' &&
          lookahead != '}') ADVANCE(178);
      END_STATE();
    case 42:
      if (eof) ADVANCE(43);
      if (lookahead == '&') ADVANCE(4);
      if (lookahead == '<') ADVANCE(49);
      if (lookahead == '{') ADVANCE(57);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(42);
      if (lookahead != 0 &&
          lookahead != '>' &&
          lookahead != '}') ADVANCE(178);
      END_STATE();
    case 43:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 44:
      ACCEPT_TOKEN(anon_sym_LT_BANG);
      if (lookahead == '-') ADVANCE(11);
      END_STATE();
    case 45:
      ACCEPT_TOKEN(anon_sym_DOCTYPE);
      END_STATE();
    case 46:
      ACCEPT_TOKEN(anon_sym_html);
      END_STATE();
    case 47:
      ACCEPT_TOKEN(anon_sym_GT);
      END_STATE();
    case 48:
      ACCEPT_TOKEN(anon_sym_LT);
      if (lookahead == '!') ADVANCE(44);
      if (lookahead == '%') ADVANCE(70);
      if (lookahead == '/') ADVANCE(53);
      if (lookahead == ':') ADVANCE(55);
      END_STATE();
    case 49:
      ACCEPT_TOKEN(anon_sym_LT);
      if (lookahead == '!') ADVANCE(44);
      if (lookahead == '%') ADVANCE(70);
      if (lookahead == '/') ADVANCE(52);
      if (lookahead == ':') ADVANCE(55);
      END_STATE();
    case 50:
      ACCEPT_TOKEN(anon_sym_LT);
      if (lookahead == '!') ADVANCE(44);
      if (lookahead == '%') ADVANCE(70);
      if (lookahead == '/') ADVANCE(18);
      END_STATE();
    case 51:
      ACCEPT_TOKEN(sym__raw_tag_name);
      END_STATE();
    case 52:
      ACCEPT_TOKEN(anon_sym_LT_SLASH);
      END_STATE();
    case 53:
      ACCEPT_TOKEN(anon_sym_LT_SLASH);
      if (lookahead == ':') ADVANCE(56);
      END_STATE();
    case 54:
      ACCEPT_TOKEN(anon_sym_SLASH_GT);
      END_STATE();
    case 55:
      ACCEPT_TOKEN(anon_sym_LT_COLON);
      END_STATE();
    case 56:
      ACCEPT_TOKEN(anon_sym_LT_SLASH_COLON);
      END_STATE();
    case 57:
      ACCEPT_TOKEN(anon_sym_LBRACE);
      END_STATE();
    case 58:
      ACCEPT_TOKEN(anon_sym_RBRACE);
      END_STATE();
    case 59:
      ACCEPT_TOKEN(aux_sym__expression_value_token1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(59);
      if (lookahead != 0 &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(60);
      END_STATE();
    case 60:
      ACCEPT_TOKEN(aux_sym__expression_value_token1);
      if (lookahead != 0 &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(60);
      END_STATE();
    case 61:
      ACCEPT_TOKEN(anon_sym_EQ);
      END_STATE();
    case 62:
      ACCEPT_TOKEN(sym_special_attribute_name);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(62);
      END_STATE();
    case 63:
      ACCEPT_TOKEN(sym_attribute_value);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead)) ||
          lookahead == '/') ADVANCE(63);
      END_STATE();
    case 64:
      ACCEPT_TOKEN(anon_sym_SQUOTE);
      END_STATE();
    case 65:
      ACCEPT_TOKEN(aux_sym_quoted_attribute_value_token1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(65);
      if (lookahead != 0 &&
          lookahead != '\'') ADVANCE(66);
      END_STATE();
    case 66:
      ACCEPT_TOKEN(aux_sym_quoted_attribute_value_token1);
      if (lookahead != 0 &&
          lookahead != '\'') ADVANCE(66);
      END_STATE();
    case 67:
      ACCEPT_TOKEN(anon_sym_DQUOTE);
      END_STATE();
    case 68:
      ACCEPT_TOKEN(aux_sym_quoted_attribute_value_token2);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(68);
      if (lookahead != 0 &&
          lookahead != '"') ADVANCE(69);
      END_STATE();
    case 69:
      ACCEPT_TOKEN(aux_sym_quoted_attribute_value_token2);
      if (lookahead != 0 &&
          lookahead != '"') ADVANCE(69);
      END_STATE();
    case 70:
      ACCEPT_TOKEN(anon_sym_LT_PERCENT);
      if (lookahead == '!') ADVANCE(15);
      if (lookahead == '#') ADVANCE(84);
      if (lookahead == '%') ADVANCE(72);
      if (lookahead == '=') ADVANCE(71);
      END_STATE();
    case 71:
      ACCEPT_TOKEN(anon_sym_LT_PERCENT_EQ);
      END_STATE();
    case 72:
      ACCEPT_TOKEN(anon_sym_LT_PERCENT_PERCENT);
      if (lookahead == '=') ADVANCE(73);
      END_STATE();
    case 73:
      ACCEPT_TOKEN(anon_sym_LT_PERCENT_PERCENT_EQ);
      END_STATE();
    case 74:
      ACCEPT_TOKEN(anon_sym_PERCENT_GT);
      END_STATE();
    case 75:
      ACCEPT_TOKEN(anon_sym_LT_BANG_DASH_DASH);
      END_STATE();
    case 76:
      ACCEPT_TOKEN(aux_sym__html_comment_token1);
      if (lookahead == '-') ADVANCE(79);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(76);
      if (lookahead != 0) ADVANCE(80);
      END_STATE();
    case 77:
      ACCEPT_TOKEN(aux_sym__html_comment_token1);
      if (lookahead == '-') ADVANCE(8);
      END_STATE();
    case 78:
      ACCEPT_TOKEN(aux_sym__html_comment_token1);
      if (lookahead == '-') ADVANCE(77);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(78);
      if (lookahead != 0) ADVANCE(80);
      END_STATE();
    case 79:
      ACCEPT_TOKEN(aux_sym__html_comment_token1);
      if (lookahead == '-') ADVANCE(21);
      END_STATE();
    case 80:
      ACCEPT_TOKEN(aux_sym__html_comment_token1);
      if (lookahead != 0 &&
          lookahead != '-') ADVANCE(80);
      END_STATE();
    case 81:
      ACCEPT_TOKEN(anon_sym_DASH_DASH_GT);
      END_STATE();
    case 82:
      ACCEPT_TOKEN(anon_sym_LT_PERCENT_BANG_DASH_DASH);
      END_STATE();
    case 83:
      ACCEPT_TOKEN(anon_sym_DASH_DASH_PERCENT_GT);
      END_STATE();
    case 84:
      ACCEPT_TOKEN(anon_sym_LT_PERCENT_POUND);
      END_STATE();
    case 85:
      ACCEPT_TOKEN(anon_sym_do);
      END_STATE();
    case 86:
      ACCEPT_TOKEN(anon_sym_do);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '%') ADVANCE(128);
      END_STATE();
    case 87:
      ACCEPT_TOKEN(anon_sym_catch);
      END_STATE();
    case 88:
      ACCEPT_TOKEN(anon_sym_catch);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '%') ADVANCE(128);
      END_STATE();
    case 89:
      ACCEPT_TOKEN(anon_sym_rescue);
      END_STATE();
    case 90:
      ACCEPT_TOKEN(anon_sym_rescue);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '%') ADVANCE(128);
      END_STATE();
    case 91:
      ACCEPT_TOKEN(anon_sym_after);
      END_STATE();
    case 92:
      ACCEPT_TOKEN(anon_sym_after);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '%') ADVANCE(128);
      END_STATE();
    case 93:
      ACCEPT_TOKEN(anon_sym_else);
      END_STATE();
    case 94:
      ACCEPT_TOKEN(anon_sym_else);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '%') ADVANCE(128);
      END_STATE();
    case 95:
      ACCEPT_TOKEN(anon_sym_DASH_GT);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '%') ADVANCE(128);
      END_STATE();
    case 96:
      ACCEPT_TOKEN(anon_sym_POUND);
      END_STATE();
    case 97:
      ACCEPT_TOKEN(aux_sym_ending_expression_value_token1);
      if (lookahead == '}') ADVANCE(98);
      if (lookahead == ')' ||
          lookahead == ']') ADVANCE(97);
      END_STATE();
    case 98:
      ACCEPT_TOKEN(aux_sym_ending_expression_value_token1);
      if (lookahead == ')' ||
          lookahead == ']' ||
          lookahead == '}') ADVANCE(98);
      END_STATE();
    case 99:
      ACCEPT_TOKEN(aux_sym_ending_expression_value_token1);
      if (lookahead == ')' ||
          lookahead == ']' ||
          lookahead == '}') ADVANCE(99);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '%') ADVANCE(128);
      END_STATE();
    case 100:
      ACCEPT_TOKEN(anon_sym_DOT);
      END_STATE();
    case 101:
      ACCEPT_TOKEN(sym_module);
      if (lookahead == '.') ADVANCE(39);
      if ((!eof && set_contains(sym_module_character_set_1, 9, lookahead))) ADVANCE(101);
      END_STATE();
    case 102:
      ACCEPT_TOKEN(sym_function);
      if (((!eof && set_contains(sym_module_character_set_1, 9, lookahead))) &&
          lookahead != '.') ADVANCE(102);
      END_STATE();
    case 103:
      ACCEPT_TOKEN(sym__code);
      END_STATE();
    case 104:
      ACCEPT_TOKEN(sym__code);
      if (lookahead == '%') ADVANCE(103);
      if (lookahead == '-') ADVANCE(107);
      if (lookahead == 'a') ADVANCE(117);
      if (lookahead == 'c') ADVANCE(109);
      if (lookahead == 'd') ADVANCE(121);
      if (lookahead == 'e') ADVANCE(119);
      if (lookahead == 'r') ADVANCE(116);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(104);
      if (lookahead != 0) ADVANCE(128);
      END_STATE();
    case 105:
      ACCEPT_TOKEN(sym__code);
      if (lookahead == '%') ADVANCE(108);
      if (lookahead == '-') ADVANCE(107);
      if (lookahead == 'a') ADVANCE(117);
      if (lookahead == 'c') ADVANCE(109);
      if (lookahead == 'd') ADVANCE(121);
      if (lookahead == 'e') ADVANCE(120);
      if (lookahead == 'r') ADVANCE(116);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(105);
      if (lookahead != 0) ADVANCE(128);
      END_STATE();
    case 106:
      ACCEPT_TOKEN(sym__code);
      if (lookahead == '%') ADVANCE(108);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(106);
      if (lookahead != 0) ADVANCE(128);
      END_STATE();
    case 107:
      ACCEPT_TOKEN(sym__code);
      if (lookahead == '>') ADVANCE(95);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '%') ADVANCE(128);
      END_STATE();
    case 108:
      ACCEPT_TOKEN(sym__code);
      if (lookahead == '>') ADVANCE(74);
      END_STATE();
    case 109:
      ACCEPT_TOKEN(sym__code);
      if (lookahead == 'a') ADVANCE(125);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '%') ADVANCE(128);
      END_STATE();
    case 110:
      ACCEPT_TOKEN(sym__code);
      if (lookahead == 'c') ADVANCE(118);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '%') ADVANCE(128);
      END_STATE();
    case 111:
      ACCEPT_TOKEN(sym__code);
      if (lookahead == 'c') ADVANCE(127);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '%') ADVANCE(128);
      END_STATE();
    case 112:
      ACCEPT_TOKEN(sym__code);
      if (lookahead == 'd') ADVANCE(99);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '%') ADVANCE(128);
      END_STATE();
    case 113:
      ACCEPT_TOKEN(sym__code);
      if (lookahead == 'e') ADVANCE(122);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '%') ADVANCE(128);
      END_STATE();
    case 114:
      ACCEPT_TOKEN(sym__code);
      if (lookahead == 'e') ADVANCE(94);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '%') ADVANCE(128);
      END_STATE();
    case 115:
      ACCEPT_TOKEN(sym__code);
      if (lookahead == 'e') ADVANCE(90);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '%') ADVANCE(128);
      END_STATE();
    case 116:
      ACCEPT_TOKEN(sym__code);
      if (lookahead == 'e') ADVANCE(123);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '%') ADVANCE(128);
      END_STATE();
    case 117:
      ACCEPT_TOKEN(sym__code);
      if (lookahead == 'f') ADVANCE(126);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '%') ADVANCE(128);
      END_STATE();
    case 118:
      ACCEPT_TOKEN(sym__code);
      if (lookahead == 'h') ADVANCE(88);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '%') ADVANCE(128);
      END_STATE();
    case 119:
      ACCEPT_TOKEN(sym__code);
      if (lookahead == 'l') ADVANCE(124);
      if (lookahead == 'n') ADVANCE(112);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '%') ADVANCE(128);
      END_STATE();
    case 120:
      ACCEPT_TOKEN(sym__code);
      if (lookahead == 'l') ADVANCE(124);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '%') ADVANCE(128);
      END_STATE();
    case 121:
      ACCEPT_TOKEN(sym__code);
      if (lookahead == 'o') ADVANCE(86);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '%') ADVANCE(128);
      END_STATE();
    case 122:
      ACCEPT_TOKEN(sym__code);
      if (lookahead == 'r') ADVANCE(92);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '%') ADVANCE(128);
      END_STATE();
    case 123:
      ACCEPT_TOKEN(sym__code);
      if (lookahead == 's') ADVANCE(111);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '%') ADVANCE(128);
      END_STATE();
    case 124:
      ACCEPT_TOKEN(sym__code);
      if (lookahead == 's') ADVANCE(114);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '%') ADVANCE(128);
      END_STATE();
    case 125:
      ACCEPT_TOKEN(sym__code);
      if (lookahead == 't') ADVANCE(110);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '%') ADVANCE(128);
      END_STATE();
    case 126:
      ACCEPT_TOKEN(sym__code);
      if (lookahead == 't') ADVANCE(113);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '%') ADVANCE(128);
      END_STATE();
    case 127:
      ACCEPT_TOKEN(sym__code);
      if (lookahead == 'u') ADVANCE(115);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '%') ADVANCE(128);
      END_STATE();
    case 128:
      ACCEPT_TOKEN(sym__code);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '%') ADVANCE(128);
      END_STATE();
    case 129:
      ACCEPT_TOKEN(sym_tag_name);
      if (lookahead == 'c') ADVANCE(134);
      if (lookahead == 't') ADVANCE(136);
      if (('a' <= lookahead && lookahead <= 'z')) ADVANCE(137);
      if (((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) &&
          lookahead != '!') ADVANCE(138);
      END_STATE();
    case 130:
      ACCEPT_TOKEN(sym_tag_name);
      if (lookahead == 'e') ADVANCE(51);
      if (('a' <= lookahead && lookahead <= 'z')) ADVANCE(137);
      if (((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) &&
          lookahead != '!') ADVANCE(138);
      END_STATE();
    case 131:
      ACCEPT_TOKEN(sym_tag_name);
      if (lookahead == 'i') ADVANCE(133);
      if (('a' <= lookahead && lookahead <= 'z')) ADVANCE(137);
      if (((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) &&
          lookahead != '!') ADVANCE(138);
      END_STATE();
    case 132:
      ACCEPT_TOKEN(sym_tag_name);
      if (lookahead == 'l') ADVANCE(130);
      if (('a' <= lookahead && lookahead <= 'z')) ADVANCE(137);
      if (((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) &&
          lookahead != '!') ADVANCE(138);
      END_STATE();
    case 133:
      ACCEPT_TOKEN(sym_tag_name);
      if (lookahead == 'p') ADVANCE(135);
      if (('a' <= lookahead && lookahead <= 'z')) ADVANCE(137);
      if (((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) &&
          lookahead != '!') ADVANCE(138);
      END_STATE();
    case 134:
      ACCEPT_TOKEN(sym_tag_name);
      if (lookahead == 'r') ADVANCE(131);
      if (('a' <= lookahead && lookahead <= 'z')) ADVANCE(137);
      if (((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) &&
          lookahead != '!') ADVANCE(138);
      END_STATE();
    case 135:
      ACCEPT_TOKEN(sym_tag_name);
      if (lookahead == 't') ADVANCE(51);
      if (('a' <= lookahead && lookahead <= 'z')) ADVANCE(137);
      if (((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) &&
          lookahead != '!') ADVANCE(138);
      END_STATE();
    case 136:
      ACCEPT_TOKEN(sym_tag_name);
      if (lookahead == 'y') ADVANCE(132);
      if (('a' <= lookahead && lookahead <= 'z')) ADVANCE(137);
      if (((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) &&
          lookahead != '!') ADVANCE(138);
      END_STATE();
    case 137:
      ACCEPT_TOKEN(sym_tag_name);
      if (('a' <= lookahead && lookahead <= 'z')) ADVANCE(137);
      if (((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) &&
          lookahead != '!') ADVANCE(138);
      END_STATE();
    case 138:
      ACCEPT_TOKEN(sym_tag_name);
      if (((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) &&
          lookahead != '!') ADVANCE(138);
      END_STATE();
    case 139:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == '#') ADVANCE(175);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(218);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 140:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 'C') ADVANCE(144);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 141:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 'E') ADVANCE(45);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 142:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 'O') ADVANCE(140);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 143:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 'P') ADVANCE(141);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 144:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 'T') ADVANCE(145);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 145:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 'Y') ADVANCE(143);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 146:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 'a') ADVANCE(170);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 147:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 'c') ADVANCE(165);
      if (lookahead == 't') ADVANCE(174);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 148:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 'c') ADVANCE(157);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 149:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 'c') ADVANCE(173);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 150:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 'd') ADVANCE(97);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 151:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 'e') ADVANCE(93);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 152:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 'e') ADVANCE(51);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 153:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 'e') ADVANCE(89);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 154:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 'e') ADVANCE(167);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 155:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 'e') ADVANCE(166);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 156:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 'f') ADVANCE(172);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 157:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 'h') ADVANCE(87);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 158:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 'i') ADVANCE(164);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 159:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 'l') ADVANCE(168);
      if (lookahead == 'n') ADVANCE(150);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 160:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 'l') ADVANCE(46);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 161:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 'l') ADVANCE(152);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 162:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 'm') ADVANCE(160);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 163:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 'o') ADVANCE(85);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 164:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 'p') ADVANCE(171);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 165:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 'r') ADVANCE(158);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 166:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 'r') ADVANCE(91);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 167:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 's') ADVANCE(149);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 168:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 's') ADVANCE(151);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 169:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 't') ADVANCE(162);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 170:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 't') ADVANCE(148);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 171:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 't') ADVANCE(51);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 172:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 't') ADVANCE(155);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 173:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 'u') ADVANCE(153);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 174:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 'y') ADVANCE(161);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 175:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == 'X' ||
          lookahead == 'x') ADVANCE(176);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(184);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 176:
      ACCEPT_TOKEN(sym_attribute_name);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(189);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 177:
      ACCEPT_TOKEN(sym_attribute_name);
      if ((!eof && set_contains(sym_attribute_name_character_set_2, 9, lookahead))) ADVANCE(177);
      END_STATE();
    case 178:
      ACCEPT_TOKEN(sym_text);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(36);
      if (lookahead != 0 &&
          lookahead != '&' &&
          lookahead != '<' &&
          lookahead != '>' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(178);
      END_STATE();
    case 179:
      ACCEPT_TOKEN(sym_entity);
      END_STATE();
    case 180:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      END_STATE();
    case 181:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(180);
      END_STATE();
    case 182:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(181);
      END_STATE();
    case 183:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(182);
      END_STATE();
    case 184:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(183);
      END_STATE();
    case 185:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(180);
      END_STATE();
    case 186:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(185);
      END_STATE();
    case 187:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(186);
      END_STATE();
    case 188:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(187);
      END_STATE();
    case 189:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(188);
      END_STATE();
    case 190:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(180);
      END_STATE();
    case 191:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(190);
      END_STATE();
    case 192:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(191);
      END_STATE();
    case 193:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 194:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(193);
      END_STATE();
    case 195:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(194);
      END_STATE();
    case 196:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(195);
      END_STATE();
    case 197:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(196);
      END_STATE();
    case 198:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(197);
      END_STATE();
    case 199:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(198);
      END_STATE();
    case 200:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(199);
      END_STATE();
    case 201:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(200);
      END_STATE();
    case 202:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(201);
      END_STATE();
    case 203:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(202);
      END_STATE();
    case 204:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(203);
      END_STATE();
    case 205:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(204);
      END_STATE();
    case 206:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(205);
      END_STATE();
    case 207:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(206);
      END_STATE();
    case 208:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(207);
      END_STATE();
    case 209:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      END_STATE();
    case 210:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(209);
      END_STATE();
    case 211:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(210);
      END_STATE();
    case 212:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(211);
      END_STATE();
    case 213:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(212);
      END_STATE();
    case 214:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(213);
      END_STATE();
    case 215:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(214);
      END_STATE();
    case 216:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(215);
      END_STATE();
    case 217:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(216);
      END_STATE();
    case 218:
      ACCEPT_TOKEN(sym_entity);
      if (lookahead == ';') ADVANCE(179);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(217);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0, .external_lex_state = 1},
  [1] = {.lex_state = 42},
  [2] = {.lex_state = 42},
  [3] = {.lex_state = 42},
  [4] = {.lex_state = 42},
  [5] = {.lex_state = 41},
  [6] = {.lex_state = 9},
  [7] = {.lex_state = 42},
  [8] = {.lex_state = 9},
  [9] = {.lex_state = 42},
  [10] = {.lex_state = 42},
  [11] = {.lex_state = 41},
  [12] = {.lex_state = 41},
  [13] = {.lex_state = 41},
  [14] = {.lex_state = 41},
  [15] = {.lex_state = 41},
  [16] = {.lex_state = 41},
  [17] = {.lex_state = 41},
  [18] = {.lex_state = 41},
  [19] = {.lex_state = 41},
  [20] = {.lex_state = 41},
  [21] = {.lex_state = 41},
  [22] = {.lex_state = 41},
  [23] = {.lex_state = 41},
  [24] = {.lex_state = 41},
  [25] = {.lex_state = 41},
  [26] = {.lex_state = 41},
  [27] = {.lex_state = 41},
  [28] = {.lex_state = 41},
  [29] = {.lex_state = 41},
  [30] = {.lex_state = 41},
  [31] = {.lex_state = 41},
  [32] = {.lex_state = 41},
  [33] = {.lex_state = 41},
  [34] = {.lex_state = 42},
  [35] = {.lex_state = 42},
  [36] = {.lex_state = 42},
  [37] = {.lex_state = 42},
  [38] = {.lex_state = 42},
  [39] = {.lex_state = 42},
  [40] = {.lex_state = 42},
  [41] = {.lex_state = 42},
  [42] = {.lex_state = 42},
  [43] = {.lex_state = 42},
  [44] = {.lex_state = 9},
  [45] = {.lex_state = 9},
  [46] = {.lex_state = 5},
  [47] = {.lex_state = 6},
  [48] = {.lex_state = 17},
  [49] = {.lex_state = 17},
  [50] = {.lex_state = 17},
  [51] = {.lex_state = 17},
  [52] = {.lex_state = 17},
  [53] = {.lex_state = 6},
  [54] = {.lex_state = 17},
  [55] = {.lex_state = 17},
  [56] = {.lex_state = 17},
  [57] = {.lex_state = 17},
  [58] = {.lex_state = 1},
  [59] = {.lex_state = 17},
  [60] = {.lex_state = 16},
  [61] = {.lex_state = 17},
  [62] = {.lex_state = 34},
  [63] = {.lex_state = 17},
  [64] = {.lex_state = 34},
  [65] = {.lex_state = 17},
  [66] = {.lex_state = 34},
  [67] = {.lex_state = 34},
  [68] = {.lex_state = 3},
  [69] = {.lex_state = 17},
  [70] = {.lex_state = 17},
  [71] = {.lex_state = 17},
  [72] = {.lex_state = 17},
  [73] = {.lex_state = 17},
  [74] = {.lex_state = 34},
  [75] = {.lex_state = 34},
  [76] = {.lex_state = 34},
  [77] = {.lex_state = 7},
  [78] = {.lex_state = 13},
  [79] = {.lex_state = 7},
  [80] = {.lex_state = 14},
  [81] = {.lex_state = 7},
  [82] = {.lex_state = 3},
  [83] = {.lex_state = 34},
  [84] = {.lex_state = 34},
  [85] = {.lex_state = 7},
  [86] = {.lex_state = 7},
  [87] = {.lex_state = 14},
  [88] = {.lex_state = 13},
  [89] = {.lex_state = 13},
  [90] = {.lex_state = 14},
  [91] = {.lex_state = 7},
  [92] = {.lex_state = 7},
  [93] = {.lex_state = 34},
  [94] = {.lex_state = 7},
  [95] = {.lex_state = 7},
  [96] = {.lex_state = 42, .external_lex_state = 2},
  [97] = {.lex_state = 10},
  [98] = {.lex_state = 42, .external_lex_state = 2},
  [99] = {.lex_state = 3},
  [100] = {.lex_state = 3},
  [101] = {.lex_state = 42},
  [102] = {.lex_state = 0},
  [103] = {.lex_state = 2},
  [104] = {.lex_state = 42, .external_lex_state = 2},
  [105] = {.lex_state = 24},
  [106] = {.lex_state = 24},
  [107] = {.lex_state = 0},
  [108] = {.lex_state = 0},
  [109] = {.lex_state = 30},
  [110] = {.lex_state = 0},
  [111] = {.lex_state = 3},
  [112] = {.lex_state = 0},
  [113] = {.lex_state = 0},
  [114] = {.lex_state = 0},
  [115] = {.lex_state = 24},
  [116] = {.lex_state = 37},
  [117] = {.lex_state = 24},
  [118] = {.lex_state = 0},
  [119] = {.lex_state = 0},
  [120] = {.lex_state = 37},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
    [anon_sym_LT_BANG] = ACTIONS(1),
    [anon_sym_DOCTYPE] = ACTIONS(1),
    [anon_sym_html] = ACTIONS(1),
    [anon_sym_GT] = ACTIONS(1),
    [anon_sym_LT] = ACTIONS(1),
    [sym__raw_tag_name] = ACTIONS(1),
    [anon_sym_LT_SLASH] = ACTIONS(1),
    [anon_sym_SLASH_GT] = ACTIONS(1),
    [anon_sym_LT_COLON] = ACTIONS(1),
    [anon_sym_LT_SLASH_COLON] = ACTIONS(1),
    [anon_sym_LBRACE] = ACTIONS(1),
    [anon_sym_RBRACE] = ACTIONS(1),
    [anon_sym_EQ] = ACTIONS(1),
    [sym_special_attribute_name] = ACTIONS(1),
    [anon_sym_SQUOTE] = ACTIONS(1),
    [anon_sym_DQUOTE] = ACTIONS(1),
    [anon_sym_LT_PERCENT] = ACTIONS(1),
    [anon_sym_LT_PERCENT_EQ] = ACTIONS(1),
    [anon_sym_LT_PERCENT_PERCENT] = ACTIONS(1),
    [anon_sym_LT_PERCENT_PERCENT_EQ] = ACTIONS(1),
    [anon_sym_LT_BANG_DASH_DASH] = ACTIONS(1),
    [anon_sym_LT_PERCENT_BANG_DASH_DASH] = ACTIONS(1),
    [anon_sym_LT_PERCENT_POUND] = ACTIONS(1),
    [anon_sym_do] = ACTIONS(1),
    [anon_sym_catch] = ACTIONS(1),
    [anon_sym_rescue] = ACTIONS(1),
    [anon_sym_after] = ACTIONS(1),
    [anon_sym_else] = ACTIONS(1),
    [anon_sym_POUND] = ACTIONS(1),
    [aux_sym_ending_expression_value_token1] = ACTIONS(1),
    [anon_sym_DOT] = ACTIONS(1),
    [sym_attribute_name] = ACTIONS(1),
    [sym_entity] = ACTIONS(1),
    [sym_raw_text] = ACTIONS(1),
    [sym_error_sentinel] = ACTIONS(1),
  },
  [1] = {
    [sym_fragment] = STATE(110),
    [sym__node] = STATE(10),
    [sym_doctype] = STATE(10),
    [sym_tag] = STATE(10),
    [sym_component] = STATE(10),
    [sym_start_tag] = STATE(9),
    [sym__raw_start_tag] = STATE(96),
    [sym_self_closing_tag] = STATE(15),
    [sym_start_component] = STATE(3),
    [sym_self_closing_component] = STATE(16),
    [sym_expression] = STATE(10),
    [sym_directive] = STATE(10),
    [sym_comment] = STATE(10),
    [sym__html_comment] = STATE(17),
    [sym__bang_comment] = STATE(17),
    [sym__hash_comment] = STATE(17),
    [aux_sym_fragment_repeat1] = STATE(10),
    [ts_builtin_sym_end] = ACTIONS(3),
    [anon_sym_LT_BANG] = ACTIONS(5),
    [anon_sym_LT] = ACTIONS(7),
    [anon_sym_LBRACE] = ACTIONS(9),
    [anon_sym_LT_PERCENT] = ACTIONS(11),
    [anon_sym_LT_PERCENT_EQ] = ACTIONS(13),
    [anon_sym_LT_PERCENT_PERCENT] = ACTIONS(11),
    [anon_sym_LT_PERCENT_PERCENT_EQ] = ACTIONS(13),
    [anon_sym_LT_BANG_DASH_DASH] = ACTIONS(15),
    [anon_sym_LT_PERCENT_BANG_DASH_DASH] = ACTIONS(17),
    [anon_sym_LT_PERCENT_POUND] = ACTIONS(19),
    [sym_text] = ACTIONS(21),
    [sym_entity] = ACTIONS(21),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 21,
    ACTIONS(5), 1,
      anon_sym_LT_BANG,
    ACTIONS(7), 1,
      anon_sym_LT,
    ACTIONS(9), 1,
      anon_sym_LBRACE,
    ACTIONS(15), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(17), 1,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
    ACTIONS(19), 1,
      anon_sym_LT_PERCENT_POUND,
    ACTIONS(23), 1,
      anon_sym_LT_SLASH,
    ACTIONS(25), 1,
      anon_sym_LT_COLON,
    STATE(3), 1,
      sym_start_component,
    STATE(6), 1,
      sym_start_slot,
    STATE(9), 1,
      sym_start_tag,
    STATE(15), 1,
      sym_self_closing_tag,
    STATE(16), 1,
      sym_self_closing_component,
    STATE(23), 1,
      sym_end_component,
    STATE(40), 1,
      sym_self_closing_slot,
    STATE(96), 1,
      sym__raw_start_tag,
    ACTIONS(11), 2,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(13), 2,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
    ACTIONS(27), 2,
      sym_text,
      sym_entity,
    STATE(17), 3,
      sym__html_comment,
      sym__bang_comment,
      sym__hash_comment,
    STATE(4), 9,
      sym__node,
      sym_doctype,
      sym_tag,
      sym_component,
      sym_slot,
      sym_expression,
      sym_directive,
      sym_comment,
      aux_sym_component_repeat1,
  [77] = 21,
    ACTIONS(5), 1,
      anon_sym_LT_BANG,
    ACTIONS(7), 1,
      anon_sym_LT,
    ACTIONS(9), 1,
      anon_sym_LBRACE,
    ACTIONS(15), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(17), 1,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
    ACTIONS(19), 1,
      anon_sym_LT_PERCENT_POUND,
    ACTIONS(23), 1,
      anon_sym_LT_SLASH,
    ACTIONS(25), 1,
      anon_sym_LT_COLON,
    STATE(3), 1,
      sym_start_component,
    STATE(6), 1,
      sym_start_slot,
    STATE(9), 1,
      sym_start_tag,
    STATE(13), 1,
      sym_end_component,
    STATE(15), 1,
      sym_self_closing_tag,
    STATE(16), 1,
      sym_self_closing_component,
    STATE(40), 1,
      sym_self_closing_slot,
    STATE(96), 1,
      sym__raw_start_tag,
    ACTIONS(11), 2,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(13), 2,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
    ACTIONS(29), 2,
      sym_text,
      sym_entity,
    STATE(17), 3,
      sym__html_comment,
      sym__bang_comment,
      sym__hash_comment,
    STATE(2), 9,
      sym__node,
      sym_doctype,
      sym_tag,
      sym_component,
      sym_slot,
      sym_expression,
      sym_directive,
      sym_comment,
      aux_sym_component_repeat1,
  [154] = 20,
    ACTIONS(31), 1,
      anon_sym_LT_BANG,
    ACTIONS(34), 1,
      anon_sym_LT,
    ACTIONS(37), 1,
      anon_sym_LT_SLASH,
    ACTIONS(39), 1,
      anon_sym_LT_COLON,
    ACTIONS(42), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(54), 1,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
    ACTIONS(57), 1,
      anon_sym_LT_PERCENT_POUND,
    STATE(3), 1,
      sym_start_component,
    STATE(6), 1,
      sym_start_slot,
    STATE(9), 1,
      sym_start_tag,
    STATE(15), 1,
      sym_self_closing_tag,
    STATE(16), 1,
      sym_self_closing_component,
    STATE(40), 1,
      sym_self_closing_slot,
    STATE(96), 1,
      sym__raw_start_tag,
    ACTIONS(45), 2,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(48), 2,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
    ACTIONS(60), 2,
      sym_text,
      sym_entity,
    STATE(17), 3,
      sym__html_comment,
      sym__bang_comment,
      sym__hash_comment,
    STATE(4), 9,
      sym__node,
      sym_doctype,
      sym_tag,
      sym_component,
      sym_slot,
      sym_expression,
      sym_directive,
      sym_comment,
      aux_sym_component_repeat1,
  [228] = 18,
    ACTIONS(65), 1,
      anon_sym_LT_BANG,
    ACTIONS(68), 1,
      anon_sym_LT,
    ACTIONS(71), 1,
      anon_sym_LT_SLASH,
    ACTIONS(73), 1,
      anon_sym_LBRACE,
    ACTIONS(82), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(85), 1,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
    ACTIONS(88), 1,
      anon_sym_LT_PERCENT_POUND,
    STATE(3), 1,
      sym_start_component,
    STATE(9), 1,
      sym_start_tag,
    STATE(15), 1,
      sym_self_closing_tag,
    STATE(16), 1,
      sym_self_closing_component,
    STATE(96), 1,
      sym__raw_start_tag,
    ACTIONS(63), 2,
      ts_builtin_sym_end,
      anon_sym_LT_SLASH_COLON,
    ACTIONS(76), 2,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(79), 2,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
    ACTIONS(91), 2,
      sym_text,
      sym_entity,
    STATE(17), 3,
      sym__html_comment,
      sym__bang_comment,
      sym__hash_comment,
    STATE(5), 8,
      sym__node,
      sym_doctype,
      sym_tag,
      sym_component,
      sym_expression,
      sym_directive,
      sym_comment,
      aux_sym_fragment_repeat1,
  [296] = 18,
    ACTIONS(5), 1,
      anon_sym_LT_BANG,
    ACTIONS(7), 1,
      anon_sym_LT,
    ACTIONS(9), 1,
      anon_sym_LBRACE,
    ACTIONS(15), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(17), 1,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
    ACTIONS(19), 1,
      anon_sym_LT_PERCENT_POUND,
    ACTIONS(94), 1,
      anon_sym_LT_SLASH_COLON,
    STATE(3), 1,
      sym_start_component,
    STATE(9), 1,
      sym_start_tag,
    STATE(15), 1,
      sym_self_closing_tag,
    STATE(16), 1,
      sym_self_closing_component,
    STATE(36), 1,
      sym_end_slot,
    STATE(96), 1,
      sym__raw_start_tag,
    ACTIONS(11), 2,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(13), 2,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
    ACTIONS(96), 2,
      sym_text,
      sym_entity,
    STATE(17), 3,
      sym__html_comment,
      sym__bang_comment,
      sym__hash_comment,
    STATE(8), 8,
      sym__node,
      sym_doctype,
      sym_tag,
      sym_component,
      sym_expression,
      sym_directive,
      sym_comment,
      aux_sym_fragment_repeat1,
  [363] = 18,
    ACTIONS(5), 1,
      anon_sym_LT_BANG,
    ACTIONS(7), 1,
      anon_sym_LT,
    ACTIONS(9), 1,
      anon_sym_LBRACE,
    ACTIONS(15), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(17), 1,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
    ACTIONS(19), 1,
      anon_sym_LT_PERCENT_POUND,
    ACTIONS(98), 1,
      anon_sym_LT_SLASH,
    STATE(3), 1,
      sym_start_component,
    STATE(9), 1,
      sym_start_tag,
    STATE(15), 1,
      sym_self_closing_tag,
    STATE(16), 1,
      sym_self_closing_component,
    STATE(27), 1,
      sym_end_tag,
    STATE(96), 1,
      sym__raw_start_tag,
    ACTIONS(11), 2,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(13), 2,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
    ACTIONS(100), 2,
      sym_text,
      sym_entity,
    STATE(17), 3,
      sym__html_comment,
      sym__bang_comment,
      sym__hash_comment,
    STATE(5), 8,
      sym__node,
      sym_doctype,
      sym_tag,
      sym_component,
      sym_expression,
      sym_directive,
      sym_comment,
      aux_sym_fragment_repeat1,
  [430] = 18,
    ACTIONS(5), 1,
      anon_sym_LT_BANG,
    ACTIONS(7), 1,
      anon_sym_LT,
    ACTIONS(9), 1,
      anon_sym_LBRACE,
    ACTIONS(15), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(17), 1,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
    ACTIONS(19), 1,
      anon_sym_LT_PERCENT_POUND,
    ACTIONS(94), 1,
      anon_sym_LT_SLASH_COLON,
    STATE(3), 1,
      sym_start_component,
    STATE(9), 1,
      sym_start_tag,
    STATE(15), 1,
      sym_self_closing_tag,
    STATE(16), 1,
      sym_self_closing_component,
    STATE(34), 1,
      sym_end_slot,
    STATE(96), 1,
      sym__raw_start_tag,
    ACTIONS(11), 2,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(13), 2,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
    ACTIONS(100), 2,
      sym_text,
      sym_entity,
    STATE(17), 3,
      sym__html_comment,
      sym__bang_comment,
      sym__hash_comment,
    STATE(5), 8,
      sym__node,
      sym_doctype,
      sym_tag,
      sym_component,
      sym_expression,
      sym_directive,
      sym_comment,
      aux_sym_fragment_repeat1,
  [497] = 18,
    ACTIONS(5), 1,
      anon_sym_LT_BANG,
    ACTIONS(7), 1,
      anon_sym_LT,
    ACTIONS(9), 1,
      anon_sym_LBRACE,
    ACTIONS(15), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(17), 1,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
    ACTIONS(19), 1,
      anon_sym_LT_PERCENT_POUND,
    ACTIONS(98), 1,
      anon_sym_LT_SLASH,
    STATE(3), 1,
      sym_start_component,
    STATE(9), 1,
      sym_start_tag,
    STATE(15), 1,
      sym_self_closing_tag,
    STATE(16), 1,
      sym_self_closing_component,
    STATE(21), 1,
      sym_end_tag,
    STATE(96), 1,
      sym__raw_start_tag,
    ACTIONS(11), 2,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(13), 2,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
    ACTIONS(102), 2,
      sym_text,
      sym_entity,
    STATE(17), 3,
      sym__html_comment,
      sym__bang_comment,
      sym__hash_comment,
    STATE(7), 8,
      sym__node,
      sym_doctype,
      sym_tag,
      sym_component,
      sym_expression,
      sym_directive,
      sym_comment,
      aux_sym_fragment_repeat1,
  [564] = 17,
    ACTIONS(5), 1,
      anon_sym_LT_BANG,
    ACTIONS(7), 1,
      anon_sym_LT,
    ACTIONS(9), 1,
      anon_sym_LBRACE,
    ACTIONS(15), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(17), 1,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
    ACTIONS(19), 1,
      anon_sym_LT_PERCENT_POUND,
    ACTIONS(104), 1,
      ts_builtin_sym_end,
    STATE(3), 1,
      sym_start_component,
    STATE(9), 1,
      sym_start_tag,
    STATE(15), 1,
      sym_self_closing_tag,
    STATE(16), 1,
      sym_self_closing_component,
    STATE(96), 1,
      sym__raw_start_tag,
    ACTIONS(11), 2,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(13), 2,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
    ACTIONS(100), 2,
      sym_text,
      sym_entity,
    STATE(17), 3,
      sym__html_comment,
      sym__bang_comment,
      sym__hash_comment,
    STATE(5), 8,
      sym__node,
      sym_doctype,
      sym_tag,
      sym_component,
      sym_expression,
      sym_directive,
      sym_comment,
      aux_sym_fragment_repeat1,
  [628] = 2,
    ACTIONS(108), 5,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(106), 11,
      ts_builtin_sym_end,
      anon_sym_LT_COLON,
      anon_sym_LT_SLASH_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [649] = 2,
    ACTIONS(112), 5,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(110), 11,
      ts_builtin_sym_end,
      anon_sym_LT_COLON,
      anon_sym_LT_SLASH_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [670] = 2,
    ACTIONS(116), 5,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(114), 11,
      ts_builtin_sym_end,
      anon_sym_LT_COLON,
      anon_sym_LT_SLASH_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [691] = 2,
    ACTIONS(120), 5,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(118), 11,
      ts_builtin_sym_end,
      anon_sym_LT_COLON,
      anon_sym_LT_SLASH_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [712] = 2,
    ACTIONS(124), 5,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(122), 11,
      ts_builtin_sym_end,
      anon_sym_LT_COLON,
      anon_sym_LT_SLASH_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [733] = 2,
    ACTIONS(128), 5,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(126), 11,
      ts_builtin_sym_end,
      anon_sym_LT_COLON,
      anon_sym_LT_SLASH_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [754] = 2,
    ACTIONS(132), 5,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(130), 11,
      ts_builtin_sym_end,
      anon_sym_LT_COLON,
      anon_sym_LT_SLASH_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [775] = 2,
    ACTIONS(136), 5,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(134), 11,
      ts_builtin_sym_end,
      anon_sym_LT_COLON,
      anon_sym_LT_SLASH_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [796] = 2,
    ACTIONS(140), 5,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(138), 11,
      ts_builtin_sym_end,
      anon_sym_LT_COLON,
      anon_sym_LT_SLASH_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [817] = 2,
    ACTIONS(144), 5,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(142), 11,
      ts_builtin_sym_end,
      anon_sym_LT_COLON,
      anon_sym_LT_SLASH_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [838] = 2,
    ACTIONS(148), 5,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(146), 11,
      ts_builtin_sym_end,
      anon_sym_LT_COLON,
      anon_sym_LT_SLASH_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [859] = 2,
    ACTIONS(152), 5,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(150), 11,
      ts_builtin_sym_end,
      anon_sym_LT_COLON,
      anon_sym_LT_SLASH_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [880] = 2,
    ACTIONS(156), 5,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(154), 11,
      ts_builtin_sym_end,
      anon_sym_LT_COLON,
      anon_sym_LT_SLASH_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [901] = 2,
    ACTIONS(160), 5,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(158), 11,
      ts_builtin_sym_end,
      anon_sym_LT_COLON,
      anon_sym_LT_SLASH_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [922] = 2,
    ACTIONS(164), 5,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(162), 11,
      ts_builtin_sym_end,
      anon_sym_LT_COLON,
      anon_sym_LT_SLASH_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [943] = 2,
    ACTIONS(168), 5,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(166), 11,
      ts_builtin_sym_end,
      anon_sym_LT_COLON,
      anon_sym_LT_SLASH_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [964] = 2,
    ACTIONS(172), 5,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(170), 11,
      ts_builtin_sym_end,
      anon_sym_LT_COLON,
      anon_sym_LT_SLASH_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [985] = 2,
    ACTIONS(176), 5,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(174), 11,
      ts_builtin_sym_end,
      anon_sym_LT_COLON,
      anon_sym_LT_SLASH_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [1006] = 2,
    ACTIONS(180), 5,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(178), 11,
      ts_builtin_sym_end,
      anon_sym_LT_COLON,
      anon_sym_LT_SLASH_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [1027] = 2,
    ACTIONS(184), 5,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(182), 11,
      ts_builtin_sym_end,
      anon_sym_LT_COLON,
      anon_sym_LT_SLASH_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [1048] = 2,
    ACTIONS(188), 5,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(186), 11,
      ts_builtin_sym_end,
      anon_sym_LT_COLON,
      anon_sym_LT_SLASH_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [1069] = 2,
    ACTIONS(192), 5,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(190), 11,
      ts_builtin_sym_end,
      anon_sym_LT_COLON,
      anon_sym_LT_SLASH_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [1090] = 2,
    ACTIONS(196), 5,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(194), 11,
      ts_builtin_sym_end,
      anon_sym_LT_COLON,
      anon_sym_LT_SLASH_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [1111] = 2,
    ACTIONS(198), 4,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(200), 10,
      anon_sym_LT_SLASH,
      anon_sym_LT_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [1130] = 2,
    ACTIONS(202), 4,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(204), 10,
      anon_sym_LT_SLASH,
      anon_sym_LT_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [1149] = 2,
    ACTIONS(206), 4,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(208), 10,
      anon_sym_LT_SLASH,
      anon_sym_LT_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [1168] = 2,
    ACTIONS(210), 4,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(212), 10,
      anon_sym_LT_SLASH,
      anon_sym_LT_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [1187] = 2,
    ACTIONS(214), 4,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(216), 10,
      anon_sym_LT_SLASH,
      anon_sym_LT_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [1206] = 2,
    ACTIONS(218), 4,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(220), 10,
      anon_sym_LT_SLASH,
      anon_sym_LT_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [1225] = 2,
    ACTIONS(222), 4,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(224), 10,
      anon_sym_LT_SLASH,
      anon_sym_LT_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [1244] = 2,
    ACTIONS(226), 4,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(228), 10,
      anon_sym_LT_SLASH,
      anon_sym_LT_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [1263] = 2,
    ACTIONS(230), 4,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(232), 9,
      anon_sym_LT_SLASH,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [1281] = 2,
    ACTIONS(234), 4,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(236), 9,
      anon_sym_LT_SLASH,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [1299] = 2,
    ACTIONS(238), 4,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(240), 9,
      anon_sym_LT_SLASH_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [1317] = 2,
    ACTIONS(242), 4,
      anon_sym_LT_BANG,
      anon_sym_LT,
      anon_sym_LT_PERCENT,
      anon_sym_LT_PERCENT_PERCENT,
    ACTIONS(244), 9,
      anon_sym_LT_SLASH_COLON,
      anon_sym_LBRACE,
      anon_sym_LT_PERCENT_EQ,
      anon_sym_LT_PERCENT_PERCENT_EQ,
      anon_sym_LT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_BANG_DASH_DASH,
      anon_sym_LT_PERCENT_POUND,
      sym_text,
      sym_entity,
  [1335] = 5,
    ACTIONS(248), 1,
      aux_sym_ending_expression_value_token1,
    ACTIONS(250), 1,
      sym__code,
    STATE(47), 1,
      aux_sym__hash_comment_repeat1,
    STATE(111), 3,
      sym_expression_value,
      sym_partial_expression_value,
      sym_ending_expression_value,
    ACTIONS(246), 6,
      anon_sym_do,
      anon_sym_catch,
      anon_sym_rescue,
      anon_sym_after,
      anon_sym_else,
      anon_sym_DASH_GT,
  [1358] = 4,
    ACTIONS(252), 1,
      anon_sym_PERCENT_GT,
    ACTIONS(256), 1,
      sym__code,
    STATE(53), 1,
      aux_sym__hash_comment_repeat1,
    ACTIONS(254), 6,
      anon_sym_do,
      anon_sym_catch,
      anon_sym_rescue,
      anon_sym_after,
      anon_sym_else,
      anon_sym_DASH_GT,
  [1376] = 6,
    ACTIONS(258), 1,
      anon_sym_GT,
    ACTIONS(260), 1,
      anon_sym_SLASH_GT,
    ACTIONS(262), 1,
      anon_sym_LBRACE,
    ACTIONS(264), 1,
      sym_special_attribute_name,
    ACTIONS(266), 1,
      sym_attribute_name,
    STATE(50), 4,
      sym_expression,
      sym_special_attribute,
      sym_attribute,
      aux_sym_start_tag_repeat1,
  [1398] = 6,
    ACTIONS(262), 1,
      anon_sym_LBRACE,
    ACTIONS(264), 1,
      sym_special_attribute_name,
    ACTIONS(266), 1,
      sym_attribute_name,
    ACTIONS(268), 1,
      anon_sym_GT,
    ACTIONS(270), 1,
      anon_sym_SLASH_GT,
    STATE(55), 4,
      sym_expression,
      sym_special_attribute,
      sym_attribute,
      aux_sym_start_tag_repeat1,
  [1420] = 5,
    ACTIONS(274), 1,
      anon_sym_LBRACE,
    ACTIONS(277), 1,
      sym_special_attribute_name,
    ACTIONS(280), 1,
      sym_attribute_name,
    ACTIONS(272), 2,
      anon_sym_GT,
      anon_sym_SLASH_GT,
    STATE(50), 4,
      sym_expression,
      sym_special_attribute,
      sym_attribute,
      aux_sym_start_tag_repeat1,
  [1440] = 6,
    ACTIONS(262), 1,
      anon_sym_LBRACE,
    ACTIONS(264), 1,
      sym_special_attribute_name,
    ACTIONS(266), 1,
      sym_attribute_name,
    ACTIONS(283), 1,
      anon_sym_GT,
    ACTIONS(285), 1,
      anon_sym_SLASH_GT,
    STATE(54), 4,
      sym_expression,
      sym_special_attribute,
      sym_attribute,
      aux_sym_start_tag_repeat1,
  [1462] = 6,
    ACTIONS(262), 1,
      anon_sym_LBRACE,
    ACTIONS(264), 1,
      sym_special_attribute_name,
    ACTIONS(266), 1,
      sym_attribute_name,
    ACTIONS(287), 1,
      anon_sym_GT,
    ACTIONS(289), 1,
      anon_sym_SLASH_GT,
    STATE(48), 4,
      sym_expression,
      sym_special_attribute,
      sym_attribute,
      aux_sym_start_tag_repeat1,
  [1484] = 3,
    ACTIONS(293), 1,
      sym__code,
    STATE(53), 1,
      aux_sym__hash_comment_repeat1,
    ACTIONS(291), 7,
      anon_sym_PERCENT_GT,
      anon_sym_do,
      anon_sym_catch,
      anon_sym_rescue,
      anon_sym_after,
      anon_sym_else,
      anon_sym_DASH_GT,
  [1500] = 6,
    ACTIONS(262), 1,
      anon_sym_LBRACE,
    ACTIONS(264), 1,
      sym_special_attribute_name,
    ACTIONS(266), 1,
      sym_attribute_name,
    ACTIONS(296), 1,
      anon_sym_GT,
    ACTIONS(298), 1,
      anon_sym_SLASH_GT,
    STATE(50), 4,
      sym_expression,
      sym_special_attribute,
      sym_attribute,
      aux_sym_start_tag_repeat1,
  [1522] = 6,
    ACTIONS(262), 1,
      anon_sym_LBRACE,
    ACTIONS(264), 1,
      sym_special_attribute_name,
    ACTIONS(266), 1,
      sym_attribute_name,
    ACTIONS(300), 1,
      anon_sym_GT,
    ACTIONS(302), 1,
      anon_sym_SLASH_GT,
    STATE(50), 4,
      sym_expression,
      sym_special_attribute,
      sym_attribute,
      aux_sym_start_tag_repeat1,
  [1544] = 5,
    ACTIONS(262), 1,
      anon_sym_LBRACE,
    ACTIONS(264), 1,
      sym_special_attribute_name,
    ACTIONS(266), 1,
      sym_attribute_name,
    ACTIONS(304), 1,
      anon_sym_GT,
    STATE(50), 4,
      sym_expression,
      sym_special_attribute,
      sym_attribute,
      aux_sym_start_tag_repeat1,
  [1563] = 5,
    ACTIONS(262), 1,
      anon_sym_LBRACE,
    ACTIONS(264), 1,
      sym_special_attribute_name,
    ACTIONS(266), 1,
      sym_attribute_name,
    ACTIONS(306), 1,
      anon_sym_GT,
    STATE(56), 4,
      sym_expression,
      sym_special_attribute,
      sym_attribute,
      aux_sym_start_tag_repeat1,
  [1582] = 5,
    ACTIONS(262), 1,
      anon_sym_LBRACE,
    ACTIONS(308), 1,
      sym_attribute_value,
    ACTIONS(310), 1,
      anon_sym_SQUOTE,
    ACTIONS(312), 1,
      anon_sym_DQUOTE,
    STATE(63), 2,
      sym_expression,
      sym_quoted_attribute_value,
  [1599] = 2,
    ACTIONS(316), 1,
      anon_sym_EQ,
    ACTIONS(314), 5,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      anon_sym_LBRACE,
      sym_special_attribute_name,
      sym_attribute_name,
  [1610] = 3,
    ACTIONS(320), 1,
      anon_sym_DOT,
    ACTIONS(322), 1,
      sym_attribute_name,
    ACTIONS(318), 4,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      anon_sym_LBRACE,
      sym_special_attribute_name,
  [1623] = 1,
    ACTIONS(158), 5,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      anon_sym_LBRACE,
      sym_special_attribute_name,
      sym_attribute_name,
  [1631] = 5,
    ACTIONS(324), 1,
      anon_sym_LBRACE,
    ACTIONS(326), 1,
      anon_sym_RBRACE,
    ACTIONS(328), 1,
      aux_sym__expression_value_token1,
    STATE(64), 1,
      aux_sym_expression_repeat1,
    STATE(83), 1,
      sym__expression_value,
  [1647] = 1,
    ACTIONS(330), 5,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      anon_sym_LBRACE,
      sym_special_attribute_name,
      sym_attribute_name,
  [1655] = 5,
    ACTIONS(332), 1,
      anon_sym_LBRACE,
    ACTIONS(335), 1,
      anon_sym_RBRACE,
    ACTIONS(337), 1,
      aux_sym__expression_value_token1,
    STATE(64), 1,
      aux_sym_expression_repeat1,
    STATE(83), 1,
      sym__expression_value,
  [1671] = 1,
    ACTIONS(340), 5,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      anon_sym_LBRACE,
      sym_special_attribute_name,
      sym_attribute_name,
  [1679] = 5,
    ACTIONS(324), 1,
      anon_sym_LBRACE,
    ACTIONS(328), 1,
      aux_sym__expression_value_token1,
    ACTIONS(342), 1,
      anon_sym_RBRACE,
    STATE(64), 1,
      aux_sym_expression_repeat1,
    STATE(83), 1,
      sym__expression_value,
  [1695] = 5,
    ACTIONS(324), 1,
      anon_sym_LBRACE,
    ACTIONS(328), 1,
      aux_sym__expression_value_token1,
    ACTIONS(344), 1,
      anon_sym_RBRACE,
    STATE(76), 1,
      aux_sym_expression_repeat1,
    STATE(83), 1,
      sym__expression_value,
  [1711] = 5,
    ACTIONS(346), 1,
      sym__raw_tag_name,
    ACTIONS(348), 1,
      anon_sym_DOT,
    ACTIONS(350), 1,
      sym_module,
    ACTIONS(352), 1,
      sym_tag_name,
    STATE(49), 1,
      sym_component_name,
  [1727] = 1,
    ACTIONS(354), 5,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      anon_sym_LBRACE,
      sym_special_attribute_name,
      sym_attribute_name,
  [1735] = 1,
    ACTIONS(356), 5,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      anon_sym_LBRACE,
      sym_special_attribute_name,
      sym_attribute_name,
  [1743] = 1,
    ACTIONS(358), 5,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      anon_sym_LBRACE,
      sym_special_attribute_name,
      sym_attribute_name,
  [1751] = 1,
    ACTIONS(360), 5,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      anon_sym_LBRACE,
      sym_special_attribute_name,
      sym_attribute_name,
  [1759] = 1,
    ACTIONS(166), 5,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      anon_sym_LBRACE,
      sym_special_attribute_name,
      sym_attribute_name,
  [1767] = 5,
    ACTIONS(324), 1,
      anon_sym_LBRACE,
    ACTIONS(328), 1,
      aux_sym__expression_value_token1,
    ACTIONS(362), 1,
      anon_sym_RBRACE,
    STATE(66), 1,
      aux_sym_expression_repeat1,
    STATE(83), 1,
      sym__expression_value,
  [1783] = 5,
    ACTIONS(324), 1,
      anon_sym_LBRACE,
    ACTIONS(328), 1,
      aux_sym__expression_value_token1,
    ACTIONS(364), 1,
      anon_sym_RBRACE,
    STATE(62), 1,
      aux_sym_expression_repeat1,
    STATE(83), 1,
      sym__expression_value,
  [1799] = 5,
    ACTIONS(324), 1,
      anon_sym_LBRACE,
    ACTIONS(328), 1,
      aux_sym__expression_value_token1,
    ACTIONS(366), 1,
      anon_sym_RBRACE,
    STATE(64), 1,
      aux_sym_expression_repeat1,
    STATE(83), 1,
      sym__expression_value,
  [1815] = 3,
    ACTIONS(368), 1,
      anon_sym_PERCENT_GT,
    ACTIONS(370), 1,
      sym__code,
    STATE(81), 1,
      aux_sym__hash_comment_repeat1,
  [1825] = 3,
    ACTIONS(372), 1,
      aux_sym__html_comment_token1,
    ACTIONS(374), 1,
      anon_sym_DASH_DASH_GT,
    STATE(88), 1,
      aux_sym__html_comment_repeat1,
  [1835] = 3,
    ACTIONS(376), 1,
      anon_sym_PERCENT_GT,
    ACTIONS(378), 1,
      sym__code,
    STATE(77), 1,
      aux_sym__hash_comment_repeat1,
  [1845] = 3,
    ACTIONS(380), 1,
      aux_sym__html_comment_token1,
    ACTIONS(383), 1,
      anon_sym_DASH_DASH_PERCENT_GT,
    STATE(80), 1,
      aux_sym__html_comment_repeat1,
  [1855] = 3,
    ACTIONS(291), 1,
      anon_sym_PERCENT_GT,
    ACTIONS(385), 1,
      sym__code,
    STATE(81), 1,
      aux_sym__hash_comment_repeat1,
  [1865] = 3,
    ACTIONS(348), 1,
      anon_sym_DOT,
    ACTIONS(350), 1,
      sym_module,
    STATE(118), 1,
      sym_component_name,
  [1875] = 2,
    ACTIONS(390), 1,
      aux_sym__expression_value_token1,
    ACTIONS(388), 2,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
  [1883] = 2,
    ACTIONS(394), 1,
      aux_sym__expression_value_token1,
    ACTIONS(392), 2,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
  [1891] = 3,
    ACTIONS(370), 1,
      sym__code,
    ACTIONS(396), 1,
      anon_sym_PERCENT_GT,
    STATE(81), 1,
      aux_sym__hash_comment_repeat1,
  [1901] = 3,
    ACTIONS(398), 1,
      anon_sym_PERCENT_GT,
    ACTIONS(400), 1,
      sym__code,
    STATE(94), 1,
      aux_sym__hash_comment_repeat1,
  [1911] = 3,
    ACTIONS(402), 1,
      aux_sym__html_comment_token1,
    ACTIONS(404), 1,
      anon_sym_DASH_DASH_PERCENT_GT,
    STATE(90), 1,
      aux_sym__html_comment_repeat1,
  [1921] = 3,
    ACTIONS(406), 1,
      aux_sym__html_comment_token1,
    ACTIONS(408), 1,
      anon_sym_DASH_DASH_GT,
    STATE(89), 1,
      aux_sym__html_comment_repeat1,
  [1931] = 3,
    ACTIONS(383), 1,
      anon_sym_DASH_DASH_GT,
    ACTIONS(410), 1,
      aux_sym__html_comment_token1,
    STATE(89), 1,
      aux_sym__html_comment_repeat1,
  [1941] = 3,
    ACTIONS(413), 1,
      aux_sym__html_comment_token1,
    ACTIONS(415), 1,
      anon_sym_DASH_DASH_PERCENT_GT,
    STATE(80), 1,
      aux_sym__html_comment_repeat1,
  [1951] = 3,
    ACTIONS(370), 1,
      sym__code,
    ACTIONS(417), 1,
      anon_sym_PERCENT_GT,
    STATE(81), 1,
      aux_sym__hash_comment_repeat1,
  [1961] = 3,
    ACTIONS(419), 1,
      anon_sym_PERCENT_GT,
    ACTIONS(421), 1,
      sym__code,
    STATE(91), 1,
      aux_sym__hash_comment_repeat1,
  [1971] = 2,
    ACTIONS(425), 1,
      aux_sym__expression_value_token1,
    ACTIONS(423), 2,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
  [1979] = 3,
    ACTIONS(370), 1,
      sym__code,
    ACTIONS(427), 1,
      anon_sym_PERCENT_GT,
    STATE(81), 1,
      aux_sym__hash_comment_repeat1,
  [1989] = 3,
    ACTIONS(427), 1,
      anon_sym_PERCENT_GT,
    ACTIONS(429), 1,
      sym__code,
    STATE(85), 1,
      aux_sym__hash_comment_repeat1,
  [1999] = 3,
    ACTIONS(98), 1,
      anon_sym_LT_SLASH,
    ACTIONS(431), 1,
      sym_raw_text,
    STATE(21), 1,
      sym_end_tag,
  [2009] = 2,
    ACTIONS(433), 1,
      anon_sym_SQUOTE,
    ACTIONS(435), 1,
      aux_sym_quoted_attribute_value_token1,
  [2016] = 1,
    ACTIONS(437), 2,
      sym_raw_text,
      anon_sym_LT_SLASH,
  [2021] = 2,
    ACTIONS(439), 1,
      anon_sym_PERCENT_GT,
    ACTIONS(441), 1,
      anon_sym_POUND,
  [2028] = 2,
    ACTIONS(443), 1,
      anon_sym_PERCENT_GT,
    ACTIONS(445), 1,
      anon_sym_POUND,
  [2035] = 2,
    ACTIONS(98), 1,
      anon_sym_LT_SLASH,
    STATE(27), 1,
      sym_end_tag,
  [2042] = 2,
    ACTIONS(262), 1,
      anon_sym_LBRACE,
    STATE(65), 1,
      sym_expression,
  [2049] = 2,
    ACTIONS(433), 1,
      anon_sym_DQUOTE,
    ACTIONS(447), 1,
      aux_sym_quoted_attribute_value_token2,
  [2056] = 1,
    ACTIONS(449), 2,
      sym_raw_text,
      anon_sym_LT_SLASH,
  [2061] = 1,
    ACTIONS(451), 1,
      sym_tag_name,
  [2065] = 1,
    ACTIONS(453), 1,
      sym_tag_name,
  [2069] = 1,
    ACTIONS(455), 1,
      anon_sym_GT,
  [2073] = 1,
    ACTIONS(457), 1,
      anon_sym_GT,
  [2077] = 1,
    ACTIONS(459), 1,
      anon_sym_html,
  [2081] = 1,
    ACTIONS(461), 1,
      ts_builtin_sym_end,
  [2085] = 1,
    ACTIONS(463), 1,
      anon_sym_PERCENT_GT,
  [2089] = 1,
    ACTIONS(465), 1,
      anon_sym_SQUOTE,
  [2093] = 1,
    ACTIONS(465), 1,
      anon_sym_DQUOTE,
  [2097] = 1,
    ACTIONS(467), 1,
      anon_sym_GT,
  [2101] = 1,
    ACTIONS(469), 1,
      anon_sym_DOCTYPE,
  [2105] = 1,
    ACTIONS(471), 1,
      sym_function,
  [2109] = 1,
    ACTIONS(473), 1,
      sym_tag_name,
  [2113] = 1,
    ACTIONS(475), 1,
      anon_sym_GT,
  [2117] = 1,
    ACTIONS(477), 1,
      anon_sym_EQ,
  [2121] = 1,
    ACTIONS(479), 1,
      sym_function,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(2)] = 0,
  [SMALL_STATE(3)] = 77,
  [SMALL_STATE(4)] = 154,
  [SMALL_STATE(5)] = 228,
  [SMALL_STATE(6)] = 296,
  [SMALL_STATE(7)] = 363,
  [SMALL_STATE(8)] = 430,
  [SMALL_STATE(9)] = 497,
  [SMALL_STATE(10)] = 564,
  [SMALL_STATE(11)] = 628,
  [SMALL_STATE(12)] = 649,
  [SMALL_STATE(13)] = 670,
  [SMALL_STATE(14)] = 691,
  [SMALL_STATE(15)] = 712,
  [SMALL_STATE(16)] = 733,
  [SMALL_STATE(17)] = 754,
  [SMALL_STATE(18)] = 775,
  [SMALL_STATE(19)] = 796,
  [SMALL_STATE(20)] = 817,
  [SMALL_STATE(21)] = 838,
  [SMALL_STATE(22)] = 859,
  [SMALL_STATE(23)] = 880,
  [SMALL_STATE(24)] = 901,
  [SMALL_STATE(25)] = 922,
  [SMALL_STATE(26)] = 943,
  [SMALL_STATE(27)] = 964,
  [SMALL_STATE(28)] = 985,
  [SMALL_STATE(29)] = 1006,
  [SMALL_STATE(30)] = 1027,
  [SMALL_STATE(31)] = 1048,
  [SMALL_STATE(32)] = 1069,
  [SMALL_STATE(33)] = 1090,
  [SMALL_STATE(34)] = 1111,
  [SMALL_STATE(35)] = 1130,
  [SMALL_STATE(36)] = 1149,
  [SMALL_STATE(37)] = 1168,
  [SMALL_STATE(38)] = 1187,
  [SMALL_STATE(39)] = 1206,
  [SMALL_STATE(40)] = 1225,
  [SMALL_STATE(41)] = 1244,
  [SMALL_STATE(42)] = 1263,
  [SMALL_STATE(43)] = 1281,
  [SMALL_STATE(44)] = 1299,
  [SMALL_STATE(45)] = 1317,
  [SMALL_STATE(46)] = 1335,
  [SMALL_STATE(47)] = 1358,
  [SMALL_STATE(48)] = 1376,
  [SMALL_STATE(49)] = 1398,
  [SMALL_STATE(50)] = 1420,
  [SMALL_STATE(51)] = 1440,
  [SMALL_STATE(52)] = 1462,
  [SMALL_STATE(53)] = 1484,
  [SMALL_STATE(54)] = 1500,
  [SMALL_STATE(55)] = 1522,
  [SMALL_STATE(56)] = 1544,
  [SMALL_STATE(57)] = 1563,
  [SMALL_STATE(58)] = 1582,
  [SMALL_STATE(59)] = 1599,
  [SMALL_STATE(60)] = 1610,
  [SMALL_STATE(61)] = 1623,
  [SMALL_STATE(62)] = 1631,
  [SMALL_STATE(63)] = 1647,
  [SMALL_STATE(64)] = 1655,
  [SMALL_STATE(65)] = 1671,
  [SMALL_STATE(66)] = 1679,
  [SMALL_STATE(67)] = 1695,
  [SMALL_STATE(68)] = 1711,
  [SMALL_STATE(69)] = 1727,
  [SMALL_STATE(70)] = 1735,
  [SMALL_STATE(71)] = 1743,
  [SMALL_STATE(72)] = 1751,
  [SMALL_STATE(73)] = 1759,
  [SMALL_STATE(74)] = 1767,
  [SMALL_STATE(75)] = 1783,
  [SMALL_STATE(76)] = 1799,
  [SMALL_STATE(77)] = 1815,
  [SMALL_STATE(78)] = 1825,
  [SMALL_STATE(79)] = 1835,
  [SMALL_STATE(80)] = 1845,
  [SMALL_STATE(81)] = 1855,
  [SMALL_STATE(82)] = 1865,
  [SMALL_STATE(83)] = 1875,
  [SMALL_STATE(84)] = 1883,
  [SMALL_STATE(85)] = 1891,
  [SMALL_STATE(86)] = 1901,
  [SMALL_STATE(87)] = 1911,
  [SMALL_STATE(88)] = 1921,
  [SMALL_STATE(89)] = 1931,
  [SMALL_STATE(90)] = 1941,
  [SMALL_STATE(91)] = 1951,
  [SMALL_STATE(92)] = 1961,
  [SMALL_STATE(93)] = 1971,
  [SMALL_STATE(94)] = 1979,
  [SMALL_STATE(95)] = 1989,
  [SMALL_STATE(96)] = 1999,
  [SMALL_STATE(97)] = 2009,
  [SMALL_STATE(98)] = 2016,
  [SMALL_STATE(99)] = 2021,
  [SMALL_STATE(100)] = 2028,
  [SMALL_STATE(101)] = 2035,
  [SMALL_STATE(102)] = 2042,
  [SMALL_STATE(103)] = 2049,
  [SMALL_STATE(104)] = 2056,
  [SMALL_STATE(105)] = 2061,
  [SMALL_STATE(106)] = 2065,
  [SMALL_STATE(107)] = 2069,
  [SMALL_STATE(108)] = 2073,
  [SMALL_STATE(109)] = 2077,
  [SMALL_STATE(110)] = 2081,
  [SMALL_STATE(111)] = 2085,
  [SMALL_STATE(112)] = 2089,
  [SMALL_STATE(113)] = 2093,
  [SMALL_STATE(114)] = 2097,
  [SMALL_STATE(115)] = 2101,
  [SMALL_STATE(116)] = 2105,
  [SMALL_STATE(117)] = 2109,
  [SMALL_STATE(118)] = 2113,
  [SMALL_STATE(119)] = 2117,
  [SMALL_STATE(120)] = 2121,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_fragment, 0, 0, 0),
  [5] = {.entry = {.count = 1, .reusable = false}}, SHIFT(115),
  [7] = {.entry = {.count = 1, .reusable = false}}, SHIFT(68),
  [9] = {.entry = {.count = 1, .reusable = true}}, SHIFT(67),
  [11] = {.entry = {.count = 1, .reusable = false}}, SHIFT(46),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(46),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(78),
  [17] = {.entry = {.count = 1, .reusable = true}}, SHIFT(87),
  [19] = {.entry = {.count = 1, .reusable = true}}, SHIFT(92),
  [21] = {.entry = {.count = 1, .reusable = true}}, SHIFT(10),
  [23] = {.entry = {.count = 1, .reusable = true}}, SHIFT(82),
  [25] = {.entry = {.count = 1, .reusable = true}}, SHIFT(106),
  [27] = {.entry = {.count = 1, .reusable = true}}, SHIFT(4),
  [29] = {.entry = {.count = 1, .reusable = true}}, SHIFT(2),
  [31] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_component_repeat1, 2, 0, 0), SHIFT_REPEAT(115),
  [34] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_component_repeat1, 2, 0, 0), SHIFT_REPEAT(68),
  [37] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_component_repeat1, 2, 0, 0),
  [39] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_component_repeat1, 2, 0, 0), SHIFT_REPEAT(106),
  [42] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_component_repeat1, 2, 0, 0), SHIFT_REPEAT(67),
  [45] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_component_repeat1, 2, 0, 0), SHIFT_REPEAT(46),
  [48] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_component_repeat1, 2, 0, 0), SHIFT_REPEAT(46),
  [51] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_component_repeat1, 2, 0, 0), SHIFT_REPEAT(78),
  [54] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_component_repeat1, 2, 0, 0), SHIFT_REPEAT(87),
  [57] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_component_repeat1, 2, 0, 0), SHIFT_REPEAT(92),
  [60] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_component_repeat1, 2, 0, 0), SHIFT_REPEAT(4),
  [63] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_fragment_repeat1, 2, 0, 0),
  [65] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(115),
  [68] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(68),
  [71] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_fragment_repeat1, 2, 0, 0),
  [73] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(67),
  [76] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(46),
  [79] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(46),
  [82] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(78),
  [85] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(87),
  [88] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(92),
  [91] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(5),
  [94] = {.entry = {.count = 1, .reusable = true}}, SHIFT(117),
  [96] = {.entry = {.count = 1, .reusable = true}}, SHIFT(8),
  [98] = {.entry = {.count = 1, .reusable = true}}, SHIFT(105),
  [100] = {.entry = {.count = 1, .reusable = true}}, SHIFT(5),
  [102] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
  [104] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_fragment, 1, 0, 0),
  [106] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_end_tag, 3, 0, 0),
  [108] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_end_tag, 3, 0, 0),
  [110] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__hash_comment, 3, 0, 0),
  [112] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__hash_comment, 3, 0, 0),
  [114] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_component, 2, 0, 0),
  [116] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_component, 2, 0, 0),
  [118] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_end_component, 3, 0, 0),
  [120] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_end_component, 3, 0, 0),
  [122] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tag, 1, 0, 0),
  [124] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_tag, 1, 0, 0),
  [126] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_component, 1, 0, 0),
  [128] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_component, 1, 0, 0),
  [130] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_comment, 1, 0, 0),
  [132] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_comment, 1, 0, 0),
  [134] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_self_closing_component, 4, 0, 0),
  [136] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_self_closing_component, 4, 0, 0),
  [138] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_self_closing_tag, 3, 0, 0),
  [140] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_self_closing_tag, 3, 0, 0),
  [142] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_self_closing_tag, 4, 0, 0),
  [144] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_self_closing_tag, 4, 0, 0),
  [146] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tag, 2, 0, 0),
  [148] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_tag, 2, 0, 0),
  [150] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_doctype, 4, 0, 0),
  [152] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_doctype, 4, 0, 0),
  [154] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_component, 3, 0, 0),
  [156] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_component, 3, 0, 0),
  [158] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_expression, 2, 0, 0),
  [160] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_expression, 2, 0, 0),
  [162] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_self_closing_component, 3, 0, 0),
  [164] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_self_closing_component, 3, 0, 0),
  [166] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_expression, 3, 0, 2),
  [168] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_expression, 3, 0, 2),
  [170] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tag, 3, 0, 0),
  [172] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_tag, 3, 0, 0),
  [174] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__hash_comment, 2, 0, 0),
  [176] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__hash_comment, 2, 0, 0),
  [178] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__bang_comment, 3, 0, 0),
  [180] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__bang_comment, 3, 0, 0),
  [182] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_directive, 3, 0, 0),
  [184] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_directive, 3, 0, 0),
  [186] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__html_comment, 2, 0, 0),
  [188] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__html_comment, 2, 0, 0),
  [190] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__html_comment, 3, 0, 0),
  [192] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__html_comment, 3, 0, 0),
  [194] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__bang_comment, 2, 0, 0),
  [196] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__bang_comment, 2, 0, 0),
  [198] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_slot, 3, 0, 0),
  [200] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_slot, 3, 0, 0),
  [202] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_self_closing_slot, 3, 0, 4),
  [204] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_self_closing_slot, 3, 0, 4),
  [206] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_slot, 2, 0, 0),
  [208] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_slot, 2, 0, 0),
  [210] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_end_slot, 3, 0, 4),
  [212] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_end_slot, 3, 0, 4),
  [214] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_start_component, 3, 0, 0),
  [216] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_start_component, 3, 0, 0),
  [218] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_start_component, 4, 0, 0),
  [220] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_start_component, 4, 0, 0),
  [222] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_slot, 1, 0, 0),
  [224] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_slot, 1, 0, 0),
  [226] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_self_closing_slot, 4, 0, 4),
  [228] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_self_closing_slot, 4, 0, 4),
  [230] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_start_tag, 4, 0, 0),
  [232] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_start_tag, 4, 0, 0),
  [234] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_start_tag, 3, 0, 0),
  [236] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_start_tag, 3, 0, 0),
  [238] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_start_slot, 3, 0, 4),
  [240] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_start_slot, 3, 0, 4),
  [242] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_start_slot, 4, 0, 4),
  [244] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_start_slot, 4, 0, 4),
  [246] = {.entry = {.count = 1, .reusable = false}}, SHIFT(100),
  [248] = {.entry = {.count = 1, .reusable = false}}, SHIFT(79),
  [250] = {.entry = {.count = 1, .reusable = false}}, SHIFT(47),
  [252] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_expression_value, 1, 0, 0),
  [254] = {.entry = {.count = 1, .reusable = false}}, SHIFT(99),
  [256] = {.entry = {.count = 1, .reusable = false}}, SHIFT(53),
  [258] = {.entry = {.count = 1, .reusable = true}}, SHIFT(45),
  [260] = {.entry = {.count = 1, .reusable = true}}, SHIFT(41),
  [262] = {.entry = {.count = 1, .reusable = true}}, SHIFT(74),
  [264] = {.entry = {.count = 1, .reusable = true}}, SHIFT(119),
  [266] = {.entry = {.count = 1, .reusable = true}}, SHIFT(59),
  [268] = {.entry = {.count = 1, .reusable = true}}, SHIFT(38),
  [270] = {.entry = {.count = 1, .reusable = true}}, SHIFT(25),
  [272] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_start_tag_repeat1, 2, 0, 0),
  [274] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_start_tag_repeat1, 2, 0, 0), SHIFT_REPEAT(74),
  [277] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_start_tag_repeat1, 2, 0, 0), SHIFT_REPEAT(119),
  [280] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_start_tag_repeat1, 2, 0, 0), SHIFT_REPEAT(59),
  [283] = {.entry = {.count = 1, .reusable = true}}, SHIFT(43),
  [285] = {.entry = {.count = 1, .reusable = true}}, SHIFT(19),
  [287] = {.entry = {.count = 1, .reusable = true}}, SHIFT(44),
  [289] = {.entry = {.count = 1, .reusable = true}}, SHIFT(35),
  [291] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym__hash_comment_repeat1, 2, 0, 0),
  [293] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym__hash_comment_repeat1, 2, 0, 0), SHIFT_REPEAT(53),
  [296] = {.entry = {.count = 1, .reusable = true}}, SHIFT(42),
  [298] = {.entry = {.count = 1, .reusable = true}}, SHIFT(20),
  [300] = {.entry = {.count = 1, .reusable = true}}, SHIFT(39),
  [302] = {.entry = {.count = 1, .reusable = true}}, SHIFT(18),
  [304] = {.entry = {.count = 1, .reusable = true}}, SHIFT(104),
  [306] = {.entry = {.count = 1, .reusable = true}}, SHIFT(98),
  [308] = {.entry = {.count = 1, .reusable = true}}, SHIFT(63),
  [310] = {.entry = {.count = 1, .reusable = true}}, SHIFT(97),
  [312] = {.entry = {.count = 1, .reusable = true}}, SHIFT(103),
  [314] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_attribute, 1, 0, 0),
  [316] = {.entry = {.count = 1, .reusable = true}}, SHIFT(58),
  [318] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_component_name, 1, 0, 0),
  [320] = {.entry = {.count = 1, .reusable = true}}, SHIFT(116),
  [322] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_component_name, 1, 0, 0),
  [324] = {.entry = {.count = 1, .reusable = false}}, SHIFT(75),
  [326] = {.entry = {.count = 1, .reusable = false}}, SHIFT(93),
  [328] = {.entry = {.count = 1, .reusable = true}}, SHIFT(83),
  [330] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_attribute, 3, 0, 0),
  [332] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_expression_repeat1, 2, 0, 0), SHIFT_REPEAT(75),
  [335] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_expression_repeat1, 2, 0, 0),
  [337] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_expression_repeat1, 2, 0, 0), SHIFT_REPEAT(83),
  [340] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_special_attribute, 3, 0, 0),
  [342] = {.entry = {.count = 1, .reusable = false}}, SHIFT(73),
  [344] = {.entry = {.count = 1, .reusable = false}}, SHIFT(24),
  [346] = {.entry = {.count = 1, .reusable = true}}, SHIFT(57),
  [348] = {.entry = {.count = 1, .reusable = true}}, SHIFT(120),
  [350] = {.entry = {.count = 1, .reusable = true}}, SHIFT(60),
  [352] = {.entry = {.count = 1, .reusable = false}}, SHIFT(51),
  [354] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_quoted_attribute_value, 2, 0, 0),
  [356] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_quoted_attribute_value, 3, 0, 0),
  [358] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_component_name, 3, 0, 0),
  [360] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_component_name, 2, 0, 0),
  [362] = {.entry = {.count = 1, .reusable = false}}, SHIFT(61),
  [364] = {.entry = {.count = 1, .reusable = false}}, SHIFT(84),
  [366] = {.entry = {.count = 1, .reusable = false}}, SHIFT(26),
  [368] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_ending_expression_value, 2, 0, 0),
  [370] = {.entry = {.count = 1, .reusable = false}}, SHIFT(81),
  [372] = {.entry = {.count = 1, .reusable = false}}, SHIFT(88),
  [374] = {.entry = {.count = 1, .reusable = false}}, SHIFT(31),
  [376] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_ending_expression_value, 1, 0, 0),
  [378] = {.entry = {.count = 1, .reusable = false}}, SHIFT(77),
  [380] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym__html_comment_repeat1, 2, 0, 0), SHIFT_REPEAT(80),
  [383] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym__html_comment_repeat1, 2, 0, 0),
  [385] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym__hash_comment_repeat1, 2, 0, 0), SHIFT_REPEAT(81),
  [388] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_expression_repeat1, 1, 0, 0),
  [390] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_expression_repeat1, 1, 0, 0),
  [392] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__expression_value, 2, 0, 1),
  [394] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__expression_value, 2, 0, 1),
  [396] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_partial_expression_value, 4, 0, 0),
  [398] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_partial_expression_value, 2, 0, 0),
  [400] = {.entry = {.count = 1, .reusable = false}}, SHIFT(94),
  [402] = {.entry = {.count = 1, .reusable = false}}, SHIFT(90),
  [404] = {.entry = {.count = 1, .reusable = false}}, SHIFT(33),
  [406] = {.entry = {.count = 1, .reusable = false}}, SHIFT(89),
  [408] = {.entry = {.count = 1, .reusable = false}}, SHIFT(32),
  [410] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym__html_comment_repeat1, 2, 0, 0), SHIFT_REPEAT(89),
  [413] = {.entry = {.count = 1, .reusable = false}}, SHIFT(80),
  [415] = {.entry = {.count = 1, .reusable = false}}, SHIFT(29),
  [417] = {.entry = {.count = 1, .reusable = false}}, SHIFT(12),
  [419] = {.entry = {.count = 1, .reusable = false}}, SHIFT(28),
  [421] = {.entry = {.count = 1, .reusable = false}}, SHIFT(91),
  [423] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__expression_value, 3, 0, 3),
  [425] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__expression_value, 3, 0, 3),
  [427] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_partial_expression_value, 3, 0, 0),
  [429] = {.entry = {.count = 1, .reusable = false}}, SHIFT(85),
  [431] = {.entry = {.count = 1, .reusable = true}}, SHIFT(101),
  [433] = {.entry = {.count = 1, .reusable = false}}, SHIFT(69),
  [435] = {.entry = {.count = 1, .reusable = true}}, SHIFT(112),
  [437] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__raw_start_tag, 3, 0, 0),
  [439] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_partial_expression_value, 2, 0, 0),
  [441] = {.entry = {.count = 1, .reusable = true}}, SHIFT(95),
  [443] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_partial_expression_value, 1, 0, 0),
  [445] = {.entry = {.count = 1, .reusable = true}}, SHIFT(86),
  [447] = {.entry = {.count = 1, .reusable = true}}, SHIFT(113),
  [449] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__raw_start_tag, 4, 0, 0),
  [451] = {.entry = {.count = 1, .reusable = true}}, SHIFT(108),
  [453] = {.entry = {.count = 1, .reusable = true}}, SHIFT(52),
  [455] = {.entry = {.count = 1, .reusable = true}}, SHIFT(22),
  [457] = {.entry = {.count = 1, .reusable = true}}, SHIFT(11),
  [459] = {.entry = {.count = 1, .reusable = true}}, SHIFT(107),
  [461] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
  [463] = {.entry = {.count = 1, .reusable = true}}, SHIFT(30),
  [465] = {.entry = {.count = 1, .reusable = true}}, SHIFT(70),
  [467] = {.entry = {.count = 1, .reusable = true}}, SHIFT(37),
  [469] = {.entry = {.count = 1, .reusable = true}}, SHIFT(109),
  [471] = {.entry = {.count = 1, .reusable = true}}, SHIFT(71),
  [473] = {.entry = {.count = 1, .reusable = true}}, SHIFT(114),
  [475] = {.entry = {.count = 1, .reusable = true}}, SHIFT(14),
  [477] = {.entry = {.count = 1, .reusable = true}}, SHIFT(102),
  [479] = {.entry = {.count = 1, .reusable = true}}, SHIFT(72),
};

enum ts_external_scanner_symbol_identifiers {
  ts_external_token_raw_text = 0,
  ts_external_token_error_sentinel = 1,
};

static const TSSymbol ts_external_scanner_symbol_map[EXTERNAL_TOKEN_COUNT] = {
  [ts_external_token_raw_text] = sym_raw_text,
  [ts_external_token_error_sentinel] = sym_error_sentinel,
};

static const bool ts_external_scanner_states[3][EXTERNAL_TOKEN_COUNT] = {
  [1] = {
    [ts_external_token_raw_text] = true,
    [ts_external_token_error_sentinel] = true,
  },
  [2] = {
    [ts_external_token_raw_text] = true,
  },
};

#ifdef __cplusplus
extern "C" {
#endif
void *tree_sitter_heex_external_scanner_create(void);
void tree_sitter_heex_external_scanner_destroy(void *);
bool tree_sitter_heex_external_scanner_scan(void *, TSLexer *, const bool *);
unsigned tree_sitter_heex_external_scanner_serialize(void *, char *);
void tree_sitter_heex_external_scanner_deserialize(void *, const char *, unsigned);

#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_heex(void) {
  static const TSLanguage language = {
    .version = LANGUAGE_VERSION,
    .symbol_count = SYMBOL_COUNT,
    .alias_count = ALIAS_COUNT,
    .token_count = TOKEN_COUNT,
    .external_token_count = EXTERNAL_TOKEN_COUNT,
    .state_count = STATE_COUNT,
    .large_state_count = LARGE_STATE_COUNT,
    .production_id_count = PRODUCTION_ID_COUNT,
    .field_count = FIELD_COUNT,
    .max_alias_sequence_length = MAX_ALIAS_SEQUENCE_LENGTH,
    .parse_table = &ts_parse_table[0][0],
    .small_parse_table = ts_small_parse_table,
    .small_parse_table_map = ts_small_parse_table_map,
    .parse_actions = ts_parse_actions,
    .symbol_names = ts_symbol_names,
    .symbol_metadata = ts_symbol_metadata,
    .public_symbol_map = ts_symbol_map,
    .alias_map = ts_non_terminal_alias_map,
    .alias_sequences = &ts_alias_sequences[0][0],
    .lex_modes = ts_lex_modes,
    .lex_fn = ts_lex,
    .external_scanner = {
      &ts_external_scanner_states[0][0],
      ts_external_scanner_symbol_map,
      tree_sitter_heex_external_scanner_create,
      tree_sitter_heex_external_scanner_destroy,
      tree_sitter_heex_external_scanner_scan,
      tree_sitter_heex_external_scanner_serialize,
      tree_sitter_heex_external_scanner_deserialize,
    },
    .primary_state_ids = ts_primary_state_ids,
  };
  return &language;
}
#ifdef __cplusplus
}
#endif
