module.exports = grammar({
  name: "heex",

  // `error_sentinel` is never referenced in any rule, so it is only ever in
  // `valid_symbols` during error recovery — the scanner uses it to detect that
  // state and bail, leaving error trees for invalid input unchanged.
  externals: ($) => [$.raw_text, $.error_sentinel],

  rules: {
    fragment: ($) => repeat($._node),

    _node: ($) =>
      choice(
        $.doctype,
        $.tag,
        $.component,
        $.entity,
        $.text,
        $.comment,
        $.directive,
        $.expression,
      ),

    doctype: ($) => seq("<!", "DOCTYPE", "html", ">"),

    tag: ($) =>
      choice(
        seq($.start_tag, repeat($._node), $.end_tag),
        // <script>/<style>: their body is opaque to HEEx — curly braces and
        // `<` are NOT interpolation here, mirroring the real HEEx engine. An
        // external scanner grabs everything up to the matching close as one
        // `raw_text` node, which language injection can target.
        seq(
          alias($._raw_start_tag, $.start_tag),
          optional($.raw_text),
          $.end_tag,
        ),
        $.self_closing_tag,
      ),

    component: ($) =>
      choice(
        seq(
          $.start_component,
          repeat(choice($._node, $.slot)),
          $.end_component,
        ),
        $.self_closing_component,
      ),

    slot: ($) =>
      choice(
        seq($.start_slot, repeat($._node), $.end_slot),
        $.self_closing_slot,
      ),

    start_tag: ($) =>
      seq(
        "<",
        $.tag_name,
        repeat(choice($.attribute, $.expression, $.special_attribute)),
        ">",
      ),

    // Like start_tag, but the tag name is exactly `script` or `style`. The
    // higher token precedence makes the lexer prefer this over the generic
    // tag_name regex for those two names only (`<scripts>` is longer, so the
    // regex wins and it stays an ordinary tag).
    _raw_start_tag: ($) =>
      seq(
        "<",
        alias($._raw_tag_name, $.tag_name),
        repeat(choice($.attribute, $.expression, $.special_attribute)),
        ">",
      ),

    _raw_tag_name: ($) => token(prec(1, choice("script", "style"))),

    end_tag: ($) => seq("</", $.tag_name, ">"),

    self_closing_tag: ($) =>
      seq(
        "<",
        $.tag_name,
        repeat(choice($.attribute, $.expression, $.special_attribute)),
        "/>",
      ),

    start_component: ($) =>
      seq(
        "<",
        $.component_name,
        repeat(choice($.attribute, $.expression, $.special_attribute)),
        ">",
      ),

    end_component: ($) => seq("</", $.component_name, ">"),

    self_closing_component: ($) =>
      seq(
        "<",
        $.component_name,
        repeat(choice($.attribute, $.expression, $.special_attribute)),
        "/>",
      ),

    start_slot: ($) =>
      seq(
        "<:",
        alias($.tag_name, $.slot_name),
        repeat(choice($.attribute, $.expression, $.special_attribute)),
        ">",
      ),

    end_slot: ($) => seq("</:", alias($.tag_name, $.slot_name), ">"),

    self_closing_slot: ($) =>
      seq(
        "<:",
        alias($.tag_name, $.slot_name),
        repeat(choice($.attribute, $.expression, $.special_attribute)),
        "/>",
      ),

    expression: ($) =>
      seq(
        "{",
        prec.left(
          seq(alias(repeat($._expression_value), $.expression_value), "}"),
        ),
      ),

    _expression_value: ($) =>
      // Note that we alias "{" and "}", so they are not targetted by
      // delimiter highlight queries.
      choice(
        /[^{}]+/,
        seq(
          alias("{", "left"),
          repeat($._expression_value),
          alias("}", "right"),
        ),
      ),

    special_attribute: ($) => seq($.special_attribute_name, "=", $.expression),

    // Any `:`-prefixed attribute. Was a fixed list (:let/:for/:key/:stream/:if)
    // which couldn't parse newer HEEx specials like `:type={...}` used by
    // colocated hooks/JS/CSS. A generic name keeps it future-proof.
    special_attribute_name: ($) => token(seq(":", /[a-zA-Z][a-zA-Z0-9_-]*/)),

    attribute: ($) =>
      seq(
        $.attribute_name,
        optional(
          seq(
            "=",
            choice($.quoted_attribute_value, $.attribute_value, $.expression),
          ),
        ),
      ),

    attribute_value: ($) => /[^<>{}"'=\s]+/,

    quoted_attribute_value: ($) =>
      choice(
        seq("'", optional(alias(/[^']+/, $.attribute_value)), "'"),
        seq('"', optional(alias(/[^"]+/, $.attribute_value)), '"'),
      ),

    directive: ($) =>
      seq(
        choice("<%", "<%=", "<%%", "<%%="),
        prec.left(
          seq(
            choice(
              $.partial_expression_value,
              $.ending_expression_value,
              $.expression_value,
            ),
            "%>",
          ),
        ),
      ),

    comment: ($) => choice($._html_comment, $._bang_comment, $._hash_comment),

    _html_comment: ($) => seq("<!--", prec.left(seq(repeat(/[^-]+|-/), "-->"))),

    _bang_comment: ($) =>
      seq("<%!--", prec.left(seq(repeat(/[^-]+|-/), "--%>"))),

    _hash_comment: ($) => seq("<%#", prec.left(seq(repeat($._code), "%>"))),

    expression_value: ($) => repeat1($._code),

    partial_expression_value: ($) =>
      seq(
        repeat($._code),
        choice("do", "catch", "rescue", "after", "else", "->"),
        optional(seq("#", repeat($._code))),
      ),

    ending_expression_value: ($) => seq(/end[\)\]\}]*/, repeat($._code)),

    component_name: ($) =>
      choice(seq(optional($.module), seq(".", $.function)), $.module),

    module: ($) => /([A-Z][^\-<>{}!"'/=\s\.]*)(\.[A-Z][^\-<>{}!"'/=\s\.]*)*/,

    function: ($) => /[a-z][^\-<>{}!"'/=\s\.]*/,

    _code: ($) => /[^%\s]+|[%\s]/,

    tag_name: ($) => /[a-z]+[^<>{}!"'/=\s]*/,

    attribute_name: ($) => token(prec(-1, /[^:<>{}"'/=\s][^<>{}"'/=\s]*/)),

    text: ($) => /[^<>{}&\s]([^<>{}&]*[^<>{}&\s])?/,

    entity: ($) => /&(#([xX][0-9a-fA-F]{1,6}|[0-9]{1,5})|[A-Za-z]{1,30});?/,
  },
});
