module.exports = grammar({
  name: 'pancake',

  extras: $ => [
    /\s/,
    $.line_comment,
    $.block_comment,
    $.annotation_comment,
  ],

  conflicts: $ => [
    [$.binary_expression, $.struct_literal],
  ],

  rules: {
    source_file: $ => repeat($._top_level_item),

    _top_level_item: $ => choice(
      $.function_declaration,
      $.statement,
      $.preprocessor_directive
    ),

    // Comments
    line_comment: $ => token(seq('//', /.*/)),
    block_comment: $ => token(seq('/*', /[^*]*\*+([^/*][^*]*\*+)*/, '/')),
    annotation_comment: $ => token(seq('/@', /[^@]*@+([^/@][^@]*@+)*/, '/')),

    // Preprocessor directives
    preprocessor_directive: $ => choice(
      $.preprocessor_include,
      $.preprocessor_define,
      $.preprocessor_ifdef,
      $.preprocessor_ifndef,
      $.preprocessor_if,
      $.preprocessor_else,
      $.preprocessor_elif,
      $.preprocessor_endif,
      $.preprocessor_undef,
      $.preprocessor_pragma,
      $.preprocessor_error,
      $.preprocessor_warning
    ),

    preprocessor_include: $ => seq(
      '#include',
      choice(
        seq('<', field('path', $.system_include_path), '>'),
        field('path', $.string_literal)
      )
    ),

    system_include_path: $ => /[^>]+/,

    preprocessor_define: $ => seq(
      '#define',
      field('name', $.identifier),
      optional(field('value', $.preproc_arg))
    ),

    preprocessor_ifdef: $ => seq(
      '#ifdef',
      field('condition', $.identifier)
    ),

    preprocessor_ifndef: $ => seq(
      '#ifndef',
      field('condition', $.identifier)
    ),

    preprocessor_if: $ => seq(
      '#if',
      field('condition', $.preproc_arg)
    ),

    preprocessor_else: $ => '#else',

    preprocessor_elif: $ => seq(
      '#elif',
      field('condition', $.preproc_arg)
    ),

    preprocessor_endif: $ => '#endif',

    preprocessor_undef: $ => seq(
      '#undef',
      field('name', $.identifier)
    ),

    preprocessor_pragma: $ => seq(
      '#pragma',
      field('directive', $.preproc_arg)
    ),

    preprocessor_error: $ => seq(
      '#error',
      optional(field('message', $.preproc_arg))
    ),

    preprocessor_warning: $ => seq(
      '#warning',
      optional(field('message', $.preproc_arg))
    ),

    preproc_arg: $ => /[^\r\n/]+(\/[^\/\r\n][^\r\n/]*)*/,

    // Function declaration
    function_declaration: $ => seq(
      optional('export'),
      'fun',
      field('name', $.identifier),
      '(',
      field('parameters', optional($.parameter_list)),
      ')',
      field('body', $.block)
    ),

    parameter_list: $ => seq(
      $.parameter,
      repeat(seq(',', $.parameter))
    ),

    parameter: $ => seq(
      field('shape', $.shape),
      field('name', $.identifier)
    ),

    // Blocks and statements
    block: $ => seq(
      '{',
      repeat($.statement),
      '}'
    ),

    block_statement: $ => seq(
      $.block,
      ';'
    ),

    statement: $ => choice(
      $.variable_declaration,
      $.assignment,
      $.memory_store,
      $.shared_memory_store,
      $.shared_memory_load,
      $.function_call_statement,
      $.return_statement,
      $.if_statement,
      $.while_statement,
      $.block_statement
    ),

    // Variable declaration
    variable_declaration: $ => seq(
      'var',
      choice(
        seq(
          field('shape', optional($.shape)),
          field('name', $.identifier),
          '=',
          field('value', $._expression)
        ),
        seq(
          field('name', $.identifier),
          '=',
          field('value', $._expression)
        )
      ),
      ';'
    ),

    // Assignment
    assignment: $ => seq(
      field('target', $.identifier),
      '=',
      field('value', $._expression),
      ';'
    ),

    // Memory operations
    memory_store: $ => seq(
      choice('st', 'st8', 'st16', 'st32'),
      field('address', $._expression),
      ',',
      field('value', $.identifier),
      ';'
    ),

    shared_memory_store: $ => seq(
      choice('!stw', '!st8', '!st16', '!st32'),
      field('address', $._expression),
      ',',
      field('value', $.identifier),
      ';'
    ),

    shared_memory_load: $ => seq(
      choice('!ldw', '!ld8', '!ld16', '!ld32'),
      field('target', $.identifier),
      ',',
      field('address', $._expression),
      ';'
    ),

    // Control flow
    if_statement: $ => prec.right(seq(
      'if',
      field('condition', $._expression),
      field('then_branch', $.block),
      optional(seq(
        'else',
        field('else_branch', $.block)
      ))
    )),

    while_statement: $ => seq(
      'while',
      field('condition', $._expression),
      field('body', $.block)
    ),

    // Return statement
    return_statement: $ => seq(
      'return',
      field('value', $._expression),
      ';'
    ),

    // Function call statement
    function_call_statement: $ => seq(
      $.function_call,
      ';'
    ),

    // Expressions
    _expression: $ => choice(
      $.binary_expression,
      $.unary_expression,
      $.memory_load,
      $.struct_field_access,
      $.function_call,
      $.struct_literal,
      $.identifier,
      $.number,
      $.boolean,
      $.special_value,
      $.parenthesized_expression
    ),

    parenthesized_expression: $ => seq(
      '(',
      $._expression,
      ')'
    ),

    // Binary operations
    binary_expression: $ => choice(
      ...['*', '+', '-'].map(op =>
        prec.left(2, seq(
          field('left', $._expression),
          field('operator', op),
          field('right', $._expression)
        ))
      ),
      ...['&', '|', '^', '<<', '>>>', '>>', '#>>'].map(op =>
        prec.left(1, seq(
          field('left', $._expression),
          field('operator', op),
          field('right', $._expression)
        ))
      ),
      ...['&&', '||'].map(op =>
        prec.left(0, seq(
          field('left', $._expression),
          field('operator', op),
          field('right', $._expression)
        ))
      ),
      ...['==', '!=', '<=', '>=', '<=+', '>=+'].map(op =>
        prec.left(0, seq(
          field('left', $._expression),
          field('operator', op),
          field('right', $._expression)
        ))
      ),
      ...['<', '>', '<+', '>+'].map(op =>
        prec.left(0, seq(
          field('left', $._expression),
          field('operator', op),
          field('right', $._expression)
        ))
      )
    ),

    // Unary operations
    unary_expression: $ => prec(3, seq(
      field('operator', '!'),
      field('argument', $._expression)
    )),

    // Memory load
    memory_load: $ => prec(5, choice(
      seq('lds', field('shape', $.shape), field('address', $._expression)),
      seq('ld8', field('address', $._expression)),
      seq('ld16', field('address', $._expression)),
      seq('ld32', field('address', $._expression))
    )),

    // Struct field access
    struct_field_access: $ => prec.left(4, seq(
      field('struct', $._expression),
      '.',
      field('index', $.number)
    )),

    // Function call
    function_call: $ => seq(
      field('function', choice($.identifier, $.ffi_function)),
      '(',
      field('arguments', optional($.argument_list)),
      ')'
    ),

    // FFI function (C interop)
    ffi_function: $ => seq('@', $.identifier),

    argument_list: $ => seq(
      $._expression,
      repeat(seq(',', $._expression))
    ),

    // Shapes and structs
    shape: $ => choice(
      $.number,
      $.struct_shape
    ),

    struct_shape: $ => seq(
      '{',
      $.shape,
      repeat(seq(',', $.shape)),
      '}'
    ),

    struct_literal: $ => prec(6, seq(
      '<',
      $._expression,
      repeat(seq(',', $._expression)),
      '>'
    )),

    // Terminals
    identifier: $ => /[a-zA-Z_][a-zA-Z0-9_]*/,

    number: $ => /\d+/,

    boolean: $ => choice('true', 'false'),

    special_value: $ => choice('@base', '@biw'),

    string_literal: $ => seq(
      '"',
      repeat(choice(
        /[^"\\]+/,
        /\\./
      )),
      '"'
    )
  }
});