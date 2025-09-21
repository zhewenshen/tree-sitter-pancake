#include <tree_sitter/parser.h>

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#ifdef _MSC_VER
#pragma optimize("", off)
#elif defined(__clang__)
#pragma clang optimize off
#elif defined(__GNUC__)
#pragma GCC optimize ("O0")
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 222
#define LARGE_STATE_COUNT 4
#define SYMBOL_COUNT 131
#define ALIAS_COUNT 0
#define TOKEN_COUNT 82
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 21
#define MAX_ALIAS_SEQUENCE_LENGTH 7
#define PRODUCTION_ID_COUNT 29

enum {
  sym_line_comment = 1,
  sym_block_comment = 2,
  sym_annotation_comment = 3,
  anon_sym_POUNDinclude = 4,
  anon_sym_LT = 5,
  anon_sym_GT = 6,
  sym_system_include_path = 7,
  anon_sym_POUNDdefine = 8,
  anon_sym_POUNDifdef = 9,
  anon_sym_POUNDifndef = 10,
  anon_sym_POUNDif = 11,
  sym_preprocessor_else = 12,
  anon_sym_POUNDelif = 13,
  sym_preprocessor_endif = 14,
  anon_sym_POUNDundef = 15,
  anon_sym_POUNDpragma = 16,
  anon_sym_POUNDerror = 17,
  anon_sym_POUNDwarning = 18,
  sym_preproc_arg = 19,
  anon_sym_export = 20,
  anon_sym_fun = 21,
  anon_sym_LPAREN = 22,
  anon_sym_RPAREN = 23,
  anon_sym_COMMA = 24,
  anon_sym_LBRACE = 25,
  anon_sym_RBRACE = 26,
  anon_sym_SEMI = 27,
  anon_sym_var = 28,
  anon_sym_EQ = 29,
  anon_sym_st = 30,
  anon_sym_st8 = 31,
  anon_sym_st16 = 32,
  anon_sym_st32 = 33,
  anon_sym_BANGstw = 34,
  anon_sym_BANGst8 = 35,
  anon_sym_BANGst16 = 36,
  anon_sym_BANGst32 = 37,
  anon_sym_BANGldw = 38,
  anon_sym_BANGld8 = 39,
  anon_sym_BANGld16 = 40,
  anon_sym_BANGld32 = 41,
  anon_sym_if = 42,
  anon_sym_else = 43,
  anon_sym_while = 44,
  anon_sym_return = 45,
  anon_sym_STAR = 46,
  anon_sym_PLUS = 47,
  anon_sym_DASH = 48,
  anon_sym_AMP = 49,
  anon_sym_PIPE = 50,
  anon_sym_CARET = 51,
  anon_sym_LT_LT = 52,
  anon_sym_GT_GT_GT = 53,
  anon_sym_GT_GT = 54,
  anon_sym_POUND_GT_GT = 55,
  anon_sym_AMP_AMP = 56,
  anon_sym_PIPE_PIPE = 57,
  anon_sym_EQ_EQ = 58,
  anon_sym_BANG_EQ = 59,
  anon_sym_LT_EQ = 60,
  anon_sym_GT_EQ = 61,
  anon_sym_LT_EQ_PLUS = 62,
  anon_sym_GT_EQ_PLUS = 63,
  anon_sym_LT_PLUS = 64,
  anon_sym_GT_PLUS = 65,
  anon_sym_BANG = 66,
  anon_sym_lds = 67,
  anon_sym_ld8 = 68,
  anon_sym_ld16 = 69,
  anon_sym_ld32 = 70,
  anon_sym_DOT = 71,
  anon_sym_AT = 72,
  sym_identifier = 73,
  sym_number = 74,
  anon_sym_true = 75,
  anon_sym_false = 76,
  anon_sym_ATbase = 77,
  anon_sym_ATbiw = 78,
  anon_sym_DQUOTE = 79,
  aux_sym_string_literal_token1 = 80,
  aux_sym_string_literal_token2 = 81,
  sym_source_file = 82,
  sym__top_level_item = 83,
  sym_preprocessor_directive = 84,
  sym_preprocessor_include = 85,
  sym_preprocessor_define = 86,
  sym_preprocessor_ifdef = 87,
  sym_preprocessor_ifndef = 88,
  sym_preprocessor_if = 89,
  sym_preprocessor_elif = 90,
  sym_preprocessor_undef = 91,
  sym_preprocessor_pragma = 92,
  sym_preprocessor_error = 93,
  sym_preprocessor_warning = 94,
  sym_function_declaration = 95,
  sym_parameter_list = 96,
  sym_parameter = 97,
  sym_block = 98,
  sym_block_statement = 99,
  sym_statement = 100,
  sym_variable_declaration = 101,
  sym_assignment = 102,
  sym_memory_store = 103,
  sym_shared_memory_store = 104,
  sym_shared_memory_load = 105,
  sym_if_statement = 106,
  sym_while_statement = 107,
  sym_return_statement = 108,
  sym_function_call_statement = 109,
  sym__expression = 110,
  sym_parenthesized_expression = 111,
  sym_binary_expression = 112,
  sym_unary_expression = 113,
  sym_memory_load = 114,
  sym_struct_field_access = 115,
  sym_function_call = 116,
  sym_ffi_function = 117,
  sym_argument_list = 118,
  sym_shape = 119,
  sym_struct_shape = 120,
  sym_struct_literal = 121,
  sym_boolean = 122,
  sym_special_value = 123,
  sym_string_literal = 124,
  aux_sym_source_file_repeat1 = 125,
  aux_sym_parameter_list_repeat1 = 126,
  aux_sym_block_repeat1 = 127,
  aux_sym_argument_list_repeat1 = 128,
  aux_sym_struct_shape_repeat1 = 129,
  aux_sym_string_literal_repeat1 = 130,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [sym_line_comment] = "line_comment",
  [sym_block_comment] = "block_comment",
  [sym_annotation_comment] = "annotation_comment",
  [anon_sym_POUNDinclude] = "#include",
  [anon_sym_LT] = "<",
  [anon_sym_GT] = ">",
  [sym_system_include_path] = "system_include_path",
  [anon_sym_POUNDdefine] = "#define",
  [anon_sym_POUNDifdef] = "#ifdef",
  [anon_sym_POUNDifndef] = "#ifndef",
  [anon_sym_POUNDif] = "#if",
  [sym_preprocessor_else] = "preprocessor_else",
  [anon_sym_POUNDelif] = "#elif",
  [sym_preprocessor_endif] = "preprocessor_endif",
  [anon_sym_POUNDundef] = "#undef",
  [anon_sym_POUNDpragma] = "#pragma",
  [anon_sym_POUNDerror] = "#error",
  [anon_sym_POUNDwarning] = "#warning",
  [sym_preproc_arg] = "preproc_arg",
  [anon_sym_export] = "export",
  [anon_sym_fun] = "fun",
  [anon_sym_LPAREN] = "(",
  [anon_sym_RPAREN] = ")",
  [anon_sym_COMMA] = ",",
  [anon_sym_LBRACE] = "{",
  [anon_sym_RBRACE] = "}",
  [anon_sym_SEMI] = ";",
  [anon_sym_var] = "var",
  [anon_sym_EQ] = "=",
  [anon_sym_st] = "st",
  [anon_sym_st8] = "st8",
  [anon_sym_st16] = "st16",
  [anon_sym_st32] = "st32",
  [anon_sym_BANGstw] = "!stw",
  [anon_sym_BANGst8] = "!st8",
  [anon_sym_BANGst16] = "!st16",
  [anon_sym_BANGst32] = "!st32",
  [anon_sym_BANGldw] = "!ldw",
  [anon_sym_BANGld8] = "!ld8",
  [anon_sym_BANGld16] = "!ld16",
  [anon_sym_BANGld32] = "!ld32",
  [anon_sym_if] = "if",
  [anon_sym_else] = "else",
  [anon_sym_while] = "while",
  [anon_sym_return] = "return",
  [anon_sym_STAR] = "*",
  [anon_sym_PLUS] = "+",
  [anon_sym_DASH] = "-",
  [anon_sym_AMP] = "&",
  [anon_sym_PIPE] = "|",
  [anon_sym_CARET] = "^",
  [anon_sym_LT_LT] = "<<",
  [anon_sym_GT_GT_GT] = ">>>",
  [anon_sym_GT_GT] = ">>",
  [anon_sym_POUND_GT_GT] = "#>>",
  [anon_sym_AMP_AMP] = "&&",
  [anon_sym_PIPE_PIPE] = "||",
  [anon_sym_EQ_EQ] = "==",
  [anon_sym_BANG_EQ] = "!=",
  [anon_sym_LT_EQ] = "<=",
  [anon_sym_GT_EQ] = ">=",
  [anon_sym_LT_EQ_PLUS] = "<=+",
  [anon_sym_GT_EQ_PLUS] = ">=+",
  [anon_sym_LT_PLUS] = "<+",
  [anon_sym_GT_PLUS] = ">+",
  [anon_sym_BANG] = "!",
  [anon_sym_lds] = "lds",
  [anon_sym_ld8] = "ld8",
  [anon_sym_ld16] = "ld16",
  [anon_sym_ld32] = "ld32",
  [anon_sym_DOT] = ".",
  [anon_sym_AT] = "@",
  [sym_identifier] = "identifier",
  [sym_number] = "number",
  [anon_sym_true] = "true",
  [anon_sym_false] = "false",
  [anon_sym_ATbase] = "@base",
  [anon_sym_ATbiw] = "@biw",
  [anon_sym_DQUOTE] = "\"",
  [aux_sym_string_literal_token1] = "string_literal_token1",
  [aux_sym_string_literal_token2] = "string_literal_token2",
  [sym_source_file] = "source_file",
  [sym__top_level_item] = "_top_level_item",
  [sym_preprocessor_directive] = "preprocessor_directive",
  [sym_preprocessor_include] = "preprocessor_include",
  [sym_preprocessor_define] = "preprocessor_define",
  [sym_preprocessor_ifdef] = "preprocessor_ifdef",
  [sym_preprocessor_ifndef] = "preprocessor_ifndef",
  [sym_preprocessor_if] = "preprocessor_if",
  [sym_preprocessor_elif] = "preprocessor_elif",
  [sym_preprocessor_undef] = "preprocessor_undef",
  [sym_preprocessor_pragma] = "preprocessor_pragma",
  [sym_preprocessor_error] = "preprocessor_error",
  [sym_preprocessor_warning] = "preprocessor_warning",
  [sym_function_declaration] = "function_declaration",
  [sym_parameter_list] = "parameter_list",
  [sym_parameter] = "parameter",
  [sym_block] = "block",
  [sym_block_statement] = "block_statement",
  [sym_statement] = "statement",
  [sym_variable_declaration] = "variable_declaration",
  [sym_assignment] = "assignment",
  [sym_memory_store] = "memory_store",
  [sym_shared_memory_store] = "shared_memory_store",
  [sym_shared_memory_load] = "shared_memory_load",
  [sym_if_statement] = "if_statement",
  [sym_while_statement] = "while_statement",
  [sym_return_statement] = "return_statement",
  [sym_function_call_statement] = "function_call_statement",
  [sym__expression] = "_expression",
  [sym_parenthesized_expression] = "parenthesized_expression",
  [sym_binary_expression] = "binary_expression",
  [sym_unary_expression] = "unary_expression",
  [sym_memory_load] = "memory_load",
  [sym_struct_field_access] = "struct_field_access",
  [sym_function_call] = "function_call",
  [sym_ffi_function] = "ffi_function",
  [sym_argument_list] = "argument_list",
  [sym_shape] = "shape",
  [sym_struct_shape] = "struct_shape",
  [sym_struct_literal] = "struct_literal",
  [sym_boolean] = "boolean",
  [sym_special_value] = "special_value",
  [sym_string_literal] = "string_literal",
  [aux_sym_source_file_repeat1] = "source_file_repeat1",
  [aux_sym_parameter_list_repeat1] = "parameter_list_repeat1",
  [aux_sym_block_repeat1] = "block_repeat1",
  [aux_sym_argument_list_repeat1] = "argument_list_repeat1",
  [aux_sym_struct_shape_repeat1] = "struct_shape_repeat1",
  [aux_sym_string_literal_repeat1] = "string_literal_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [sym_line_comment] = sym_line_comment,
  [sym_block_comment] = sym_block_comment,
  [sym_annotation_comment] = sym_annotation_comment,
  [anon_sym_POUNDinclude] = anon_sym_POUNDinclude,
  [anon_sym_LT] = anon_sym_LT,
  [anon_sym_GT] = anon_sym_GT,
  [sym_system_include_path] = sym_system_include_path,
  [anon_sym_POUNDdefine] = anon_sym_POUNDdefine,
  [anon_sym_POUNDifdef] = anon_sym_POUNDifdef,
  [anon_sym_POUNDifndef] = anon_sym_POUNDifndef,
  [anon_sym_POUNDif] = anon_sym_POUNDif,
  [sym_preprocessor_else] = sym_preprocessor_else,
  [anon_sym_POUNDelif] = anon_sym_POUNDelif,
  [sym_preprocessor_endif] = sym_preprocessor_endif,
  [anon_sym_POUNDundef] = anon_sym_POUNDundef,
  [anon_sym_POUNDpragma] = anon_sym_POUNDpragma,
  [anon_sym_POUNDerror] = anon_sym_POUNDerror,
  [anon_sym_POUNDwarning] = anon_sym_POUNDwarning,
  [sym_preproc_arg] = sym_preproc_arg,
  [anon_sym_export] = anon_sym_export,
  [anon_sym_fun] = anon_sym_fun,
  [anon_sym_LPAREN] = anon_sym_LPAREN,
  [anon_sym_RPAREN] = anon_sym_RPAREN,
  [anon_sym_COMMA] = anon_sym_COMMA,
  [anon_sym_LBRACE] = anon_sym_LBRACE,
  [anon_sym_RBRACE] = anon_sym_RBRACE,
  [anon_sym_SEMI] = anon_sym_SEMI,
  [anon_sym_var] = anon_sym_var,
  [anon_sym_EQ] = anon_sym_EQ,
  [anon_sym_st] = anon_sym_st,
  [anon_sym_st8] = anon_sym_st8,
  [anon_sym_st16] = anon_sym_st16,
  [anon_sym_st32] = anon_sym_st32,
  [anon_sym_BANGstw] = anon_sym_BANGstw,
  [anon_sym_BANGst8] = anon_sym_BANGst8,
  [anon_sym_BANGst16] = anon_sym_BANGst16,
  [anon_sym_BANGst32] = anon_sym_BANGst32,
  [anon_sym_BANGldw] = anon_sym_BANGldw,
  [anon_sym_BANGld8] = anon_sym_BANGld8,
  [anon_sym_BANGld16] = anon_sym_BANGld16,
  [anon_sym_BANGld32] = anon_sym_BANGld32,
  [anon_sym_if] = anon_sym_if,
  [anon_sym_else] = anon_sym_else,
  [anon_sym_while] = anon_sym_while,
  [anon_sym_return] = anon_sym_return,
  [anon_sym_STAR] = anon_sym_STAR,
  [anon_sym_PLUS] = anon_sym_PLUS,
  [anon_sym_DASH] = anon_sym_DASH,
  [anon_sym_AMP] = anon_sym_AMP,
  [anon_sym_PIPE] = anon_sym_PIPE,
  [anon_sym_CARET] = anon_sym_CARET,
  [anon_sym_LT_LT] = anon_sym_LT_LT,
  [anon_sym_GT_GT_GT] = anon_sym_GT_GT_GT,
  [anon_sym_GT_GT] = anon_sym_GT_GT,
  [anon_sym_POUND_GT_GT] = anon_sym_POUND_GT_GT,
  [anon_sym_AMP_AMP] = anon_sym_AMP_AMP,
  [anon_sym_PIPE_PIPE] = anon_sym_PIPE_PIPE,
  [anon_sym_EQ_EQ] = anon_sym_EQ_EQ,
  [anon_sym_BANG_EQ] = anon_sym_BANG_EQ,
  [anon_sym_LT_EQ] = anon_sym_LT_EQ,
  [anon_sym_GT_EQ] = anon_sym_GT_EQ,
  [anon_sym_LT_EQ_PLUS] = anon_sym_LT_EQ_PLUS,
  [anon_sym_GT_EQ_PLUS] = anon_sym_GT_EQ_PLUS,
  [anon_sym_LT_PLUS] = anon_sym_LT_PLUS,
  [anon_sym_GT_PLUS] = anon_sym_GT_PLUS,
  [anon_sym_BANG] = anon_sym_BANG,
  [anon_sym_lds] = anon_sym_lds,
  [anon_sym_ld8] = anon_sym_ld8,
  [anon_sym_ld16] = anon_sym_ld16,
  [anon_sym_ld32] = anon_sym_ld32,
  [anon_sym_DOT] = anon_sym_DOT,
  [anon_sym_AT] = anon_sym_AT,
  [sym_identifier] = sym_identifier,
  [sym_number] = sym_number,
  [anon_sym_true] = anon_sym_true,
  [anon_sym_false] = anon_sym_false,
  [anon_sym_ATbase] = anon_sym_ATbase,
  [anon_sym_ATbiw] = anon_sym_ATbiw,
  [anon_sym_DQUOTE] = anon_sym_DQUOTE,
  [aux_sym_string_literal_token1] = aux_sym_string_literal_token1,
  [aux_sym_string_literal_token2] = aux_sym_string_literal_token2,
  [sym_source_file] = sym_source_file,
  [sym__top_level_item] = sym__top_level_item,
  [sym_preprocessor_directive] = sym_preprocessor_directive,
  [sym_preprocessor_include] = sym_preprocessor_include,
  [sym_preprocessor_define] = sym_preprocessor_define,
  [sym_preprocessor_ifdef] = sym_preprocessor_ifdef,
  [sym_preprocessor_ifndef] = sym_preprocessor_ifndef,
  [sym_preprocessor_if] = sym_preprocessor_if,
  [sym_preprocessor_elif] = sym_preprocessor_elif,
  [sym_preprocessor_undef] = sym_preprocessor_undef,
  [sym_preprocessor_pragma] = sym_preprocessor_pragma,
  [sym_preprocessor_error] = sym_preprocessor_error,
  [sym_preprocessor_warning] = sym_preprocessor_warning,
  [sym_function_declaration] = sym_function_declaration,
  [sym_parameter_list] = sym_parameter_list,
  [sym_parameter] = sym_parameter,
  [sym_block] = sym_block,
  [sym_block_statement] = sym_block_statement,
  [sym_statement] = sym_statement,
  [sym_variable_declaration] = sym_variable_declaration,
  [sym_assignment] = sym_assignment,
  [sym_memory_store] = sym_memory_store,
  [sym_shared_memory_store] = sym_shared_memory_store,
  [sym_shared_memory_load] = sym_shared_memory_load,
  [sym_if_statement] = sym_if_statement,
  [sym_while_statement] = sym_while_statement,
  [sym_return_statement] = sym_return_statement,
  [sym_function_call_statement] = sym_function_call_statement,
  [sym__expression] = sym__expression,
  [sym_parenthesized_expression] = sym_parenthesized_expression,
  [sym_binary_expression] = sym_binary_expression,
  [sym_unary_expression] = sym_unary_expression,
  [sym_memory_load] = sym_memory_load,
  [sym_struct_field_access] = sym_struct_field_access,
  [sym_function_call] = sym_function_call,
  [sym_ffi_function] = sym_ffi_function,
  [sym_argument_list] = sym_argument_list,
  [sym_shape] = sym_shape,
  [sym_struct_shape] = sym_struct_shape,
  [sym_struct_literal] = sym_struct_literal,
  [sym_boolean] = sym_boolean,
  [sym_special_value] = sym_special_value,
  [sym_string_literal] = sym_string_literal,
  [aux_sym_source_file_repeat1] = aux_sym_source_file_repeat1,
  [aux_sym_parameter_list_repeat1] = aux_sym_parameter_list_repeat1,
  [aux_sym_block_repeat1] = aux_sym_block_repeat1,
  [aux_sym_argument_list_repeat1] = aux_sym_argument_list_repeat1,
  [aux_sym_struct_shape_repeat1] = aux_sym_struct_shape_repeat1,
  [aux_sym_string_literal_repeat1] = aux_sym_string_literal_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [sym_line_comment] = {
    .visible = true,
    .named = true,
  },
  [sym_block_comment] = {
    .visible = true,
    .named = true,
  },
  [sym_annotation_comment] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_POUNDinclude] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_GT] = {
    .visible = true,
    .named = false,
  },
  [sym_system_include_path] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_POUNDdefine] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_POUNDifdef] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_POUNDifndef] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_POUNDif] = {
    .visible = true,
    .named = false,
  },
  [sym_preprocessor_else] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_POUNDelif] = {
    .visible = true,
    .named = false,
  },
  [sym_preprocessor_endif] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_POUNDundef] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_POUNDpragma] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_POUNDerror] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_POUNDwarning] = {
    .visible = true,
    .named = false,
  },
  [sym_preproc_arg] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_export] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_fun] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COMMA] = {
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
  [anon_sym_SEMI] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_var] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_st] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_st8] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_st16] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_st32] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_BANGstw] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_BANGst8] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_BANGst16] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_BANGst32] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_BANGldw] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_BANGld8] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_BANGld16] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_BANGld32] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_if] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_else] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_while] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_return] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_STAR] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PLUS] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DASH] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_AMP] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PIPE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_CARET] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT_LT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_GT_GT_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_GT_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_POUND_GT_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_AMP_AMP] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PIPE_PIPE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_EQ_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_BANG_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_GT_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT_EQ_PLUS] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_GT_EQ_PLUS] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT_PLUS] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_GT_PLUS] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_BANG] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_lds] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ld8] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ld16] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ld32] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DOT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_AT] = {
    .visible = true,
    .named = false,
  },
  [sym_identifier] = {
    .visible = true,
    .named = true,
  },
  [sym_number] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_true] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_false] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATbase] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATbiw] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DQUOTE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_string_literal_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_string_literal_token2] = {
    .visible = false,
    .named = false,
  },
  [sym_source_file] = {
    .visible = true,
    .named = true,
  },
  [sym__top_level_item] = {
    .visible = false,
    .named = true,
  },
  [sym_preprocessor_directive] = {
    .visible = true,
    .named = true,
  },
  [sym_preprocessor_include] = {
    .visible = true,
    .named = true,
  },
  [sym_preprocessor_define] = {
    .visible = true,
    .named = true,
  },
  [sym_preprocessor_ifdef] = {
    .visible = true,
    .named = true,
  },
  [sym_preprocessor_ifndef] = {
    .visible = true,
    .named = true,
  },
  [sym_preprocessor_if] = {
    .visible = true,
    .named = true,
  },
  [sym_preprocessor_elif] = {
    .visible = true,
    .named = true,
  },
  [sym_preprocessor_undef] = {
    .visible = true,
    .named = true,
  },
  [sym_preprocessor_pragma] = {
    .visible = true,
    .named = true,
  },
  [sym_preprocessor_error] = {
    .visible = true,
    .named = true,
  },
  [sym_preprocessor_warning] = {
    .visible = true,
    .named = true,
  },
  [sym_function_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_parameter_list] = {
    .visible = true,
    .named = true,
  },
  [sym_parameter] = {
    .visible = true,
    .named = true,
  },
  [sym_block] = {
    .visible = true,
    .named = true,
  },
  [sym_block_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_variable_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_assignment] = {
    .visible = true,
    .named = true,
  },
  [sym_memory_store] = {
    .visible = true,
    .named = true,
  },
  [sym_shared_memory_store] = {
    .visible = true,
    .named = true,
  },
  [sym_shared_memory_load] = {
    .visible = true,
    .named = true,
  },
  [sym_if_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_while_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_return_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_function_call_statement] = {
    .visible = true,
    .named = true,
  },
  [sym__expression] = {
    .visible = false,
    .named = true,
  },
  [sym_parenthesized_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_binary_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_unary_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_memory_load] = {
    .visible = true,
    .named = true,
  },
  [sym_struct_field_access] = {
    .visible = true,
    .named = true,
  },
  [sym_function_call] = {
    .visible = true,
    .named = true,
  },
  [sym_ffi_function] = {
    .visible = true,
    .named = true,
  },
  [sym_argument_list] = {
    .visible = true,
    .named = true,
  },
  [sym_shape] = {
    .visible = true,
    .named = true,
  },
  [sym_struct_shape] = {
    .visible = true,
    .named = true,
  },
  [sym_struct_literal] = {
    .visible = true,
    .named = true,
  },
  [sym_boolean] = {
    .visible = true,
    .named = true,
  },
  [sym_special_value] = {
    .visible = true,
    .named = true,
  },
  [sym_string_literal] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_source_file_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_parameter_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_block_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_argument_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_struct_shape_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_string_literal_repeat1] = {
    .visible = false,
    .named = false,
  },
};

enum {
  field_address = 1,
  field_argument = 2,
  field_arguments = 3,
  field_body = 4,
  field_condition = 5,
  field_directive = 6,
  field_else_branch = 7,
  field_function = 8,
  field_index = 9,
  field_left = 10,
  field_message = 11,
  field_name = 12,
  field_operator = 13,
  field_parameters = 14,
  field_path = 15,
  field_right = 16,
  field_shape = 17,
  field_struct = 18,
  field_target = 19,
  field_then_branch = 20,
  field_value = 21,
};

static const char * const ts_field_names[] = {
  [0] = NULL,
  [field_address] = "address",
  [field_argument] = "argument",
  [field_arguments] = "arguments",
  [field_body] = "body",
  [field_condition] = "condition",
  [field_directive] = "directive",
  [field_else_branch] = "else_branch",
  [field_function] = "function",
  [field_index] = "index",
  [field_left] = "left",
  [field_message] = "message",
  [field_name] = "name",
  [field_operator] = "operator",
  [field_parameters] = "parameters",
  [field_path] = "path",
  [field_right] = "right",
  [field_shape] = "shape",
  [field_struct] = "struct",
  [field_target] = "target",
  [field_then_branch] = "then_branch",
  [field_value] = "value",
};

static const TSFieldMapSlice ts_field_map_slices[PRODUCTION_ID_COUNT] = {
  [1] = {.index = 0, .length = 1},
  [2] = {.index = 1, .length = 1},
  [3] = {.index = 2, .length = 1},
  [4] = {.index = 3, .length = 1},
  [5] = {.index = 4, .length = 1},
  [6] = {.index = 5, .length = 2},
  [7] = {.index = 7, .length = 2},
  [8] = {.index = 9, .length = 1},
  [9] = {.index = 10, .length = 2},
  [10] = {.index = 12, .length = 2},
  [11] = {.index = 14, .length = 1},
  [12] = {.index = 15, .length = 1},
  [13] = {.index = 16, .length = 1},
  [14] = {.index = 17, .length = 2},
  [15] = {.index = 19, .length = 3},
  [16] = {.index = 22, .length = 2},
  [17] = {.index = 24, .length = 2},
  [18] = {.index = 26, .length = 2},
  [19] = {.index = 28, .length = 2},
  [20] = {.index = 30, .length = 2},
  [21] = {.index = 32, .length = 2},
  [22] = {.index = 34, .length = 2},
  [23] = {.index = 36, .length = 2},
  [24] = {.index = 38, .length = 3},
  [25] = {.index = 41, .length = 2},
  [26] = {.index = 43, .length = 3},
  [27] = {.index = 46, .length = 3},
  [28] = {.index = 49, .length = 3},
};

static const TSFieldMapEntry ts_field_map_entries[] = {
  [0] =
    {field_path, 1},
  [1] =
    {field_name, 1},
  [2] =
    {field_condition, 1},
  [3] =
    {field_directive, 1},
  [4] =
    {field_message, 1},
  [5] =
    {field_name, 1},
    {field_value, 2},
  [7] =
    {field_argument, 1},
    {field_operator, 0},
  [9] =
    {field_address, 1},
  [10] =
    {field_condition, 1},
    {field_then_branch, 2},
  [12] =
    {field_body, 2},
    {field_condition, 1},
  [14] =
    {field_value, 1},
  [15] =
    {field_function, 0},
  [16] =
    {field_path, 2},
  [17] =
    {field_address, 2},
    {field_shape, 1},
  [19] =
    {field_left, 0},
    {field_operator, 1},
    {field_right, 2},
  [22] =
    {field_index, 2},
    {field_struct, 0},
  [24] =
    {field_arguments, 2},
    {field_function, 0},
  [26] =
    {field_target, 0},
    {field_value, 2},
  [28] =
    {field_body, 4},
    {field_name, 1},
  [30] =
    {field_name, 1},
    {field_shape, 0},
  [32] =
    {field_name, 1},
    {field_value, 3},
  [34] =
    {field_address, 1},
    {field_value, 3},
  [36] =
    {field_address, 3},
    {field_target, 1},
  [38] =
    {field_condition, 1},
    {field_else_branch, 4},
    {field_then_branch, 2},
  [41] =
    {field_body, 5},
    {field_name, 2},
  [43] =
    {field_body, 5},
    {field_name, 1},
    {field_parameters, 3},
  [46] =
    {field_name, 2},
    {field_shape, 1},
    {field_value, 4},
  [49] =
    {field_body, 6},
    {field_name, 2},
    {field_parameters, 4},
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
};

static const uint16_t ts_non_terminal_alias_map[] = {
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
  [9] = 7,
  [10] = 10,
  [11] = 10,
  [12] = 12,
  [13] = 13,
  [14] = 14,
  [15] = 7,
  [16] = 16,
  [17] = 7,
  [18] = 10,
  [19] = 10,
  [20] = 20,
  [21] = 21,
  [22] = 22,
  [23] = 5,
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
  [46] = 6,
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
  [61] = 61,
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
  [73] = 73,
  [74] = 74,
  [75] = 75,
  [76] = 76,
  [77] = 77,
  [78] = 78,
  [79] = 79,
  [80] = 79,
  [81] = 81,
  [82] = 82,
  [83] = 83,
  [84] = 84,
  [85] = 85,
  [86] = 86,
  [87] = 87,
  [88] = 73,
  [89] = 76,
  [90] = 90,
  [91] = 72,
  [92] = 74,
  [93] = 77,
  [94] = 94,
  [95] = 95,
  [96] = 71,
  [97] = 83,
  [98] = 75,
  [99] = 69,
  [100] = 95,
  [101] = 94,
  [102] = 102,
  [103] = 103,
  [104] = 104,
  [105] = 70,
  [106] = 103,
  [107] = 107,
  [108] = 108,
  [109] = 102,
  [110] = 108,
  [111] = 107,
  [112] = 104,
  [113] = 113,
  [114] = 114,
  [115] = 115,
  [116] = 114,
  [117] = 115,
  [118] = 5,
  [119] = 6,
  [120] = 16,
  [121] = 45,
  [122] = 30,
  [123] = 29,
  [124] = 6,
  [125] = 34,
  [126] = 50,
  [127] = 44,
  [128] = 21,
  [129] = 27,
  [130] = 24,
  [131] = 32,
  [132] = 31,
  [133] = 22,
  [134] = 5,
  [135] = 135,
  [136] = 136,
  [137] = 137,
  [138] = 138,
  [139] = 139,
  [140] = 140,
  [141] = 141,
  [142] = 141,
  [143] = 143,
  [144] = 144,
  [145] = 143,
  [146] = 146,
  [147] = 147,
  [148] = 148,
  [149] = 149,
  [150] = 150,
  [151] = 135,
  [152] = 152,
  [153] = 153,
  [154] = 154,
  [155] = 155,
  [156] = 156,
  [157] = 157,
  [158] = 158,
  [159] = 154,
  [160] = 158,
  [161] = 155,
  [162] = 136,
  [163] = 137,
  [164] = 164,
  [165] = 165,
  [166] = 166,
  [167] = 167,
  [168] = 168,
  [169] = 169,
  [170] = 170,
  [171] = 171,
  [172] = 172,
  [173] = 173,
  [174] = 174,
  [175] = 166,
  [176] = 172,
  [177] = 177,
  [178] = 178,
  [179] = 179,
  [180] = 180,
  [181] = 181,
  [182] = 182,
  [183] = 183,
  [184] = 184,
  [185] = 185,
  [186] = 186,
  [187] = 187,
  [188] = 188,
  [189] = 189,
  [190] = 190,
  [191] = 182,
  [192] = 192,
  [193] = 193,
  [194] = 194,
  [195] = 181,
  [196] = 196,
  [197] = 180,
  [198] = 198,
  [199] = 199,
  [200] = 200,
  [201] = 201,
  [202] = 202,
  [203] = 203,
  [204] = 204,
  [205] = 205,
  [206] = 206,
  [207] = 194,
  [208] = 199,
  [209] = 209,
  [210] = 210,
  [211] = 211,
  [212] = 183,
  [213] = 213,
  [214] = 214,
  [215] = 178,
  [216] = 189,
  [217] = 192,
  [218] = 218,
  [219] = 219,
  [220] = 201,
  [221] = 179,
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(85);
      if (lookahead == '!') ADVANCE(281);
      if (lookahead == '"') ADVANCE(334);
      if (lookahead == '#') ADVANCE(25);
      if (lookahead == '&') ADVANCE(263);
      if (lookahead == '(') ADVANCE(218);
      if (lookahead == ')') ADVANCE(219);
      if (lookahead == '*') ADVANCE(260);
      if (lookahead == '+') ADVANCE(261);
      if (lookahead == ',') ADVANCE(220);
      if (lookahead == '-') ADVANCE(262);
      if (lookahead == '.') ADVANCE(286);
      if (lookahead == '/') ADVANCE(6);
      if (lookahead == ';') ADVANCE(224);
      if (lookahead == '<') ADVANCE(100);
      if (lookahead == '=') ADVANCE(228);
      if (lookahead == '>') ADVANCE(102);
      if (lookahead == '@') ADVANCE(289);
      if (lookahead == '\\') ADVANCE(81);
      if (lookahead == '^') ADVANCE(265);
      if (lookahead == 'e') ADVANCE(307);
      if (lookahead == 'f') ADVANCE(295);
      if (lookahead == 'i') ADVANCE(304);
      if (lookahead == 'l') ADVANCE(298);
      if (lookahead == 'r') ADVANCE(303);
      if (lookahead == 's') ADVANCE(321);
      if (lookahead == 't') ADVANCE(315);
      if (lookahead == 'v') ADVANCE(297);
      if (lookahead == 'w') ADVANCE(305);
      if (lookahead == '{') ADVANCE(221);
      if (lookahead == '|') ADVANCE(264);
      if (lookahead == '}') ADVANCE(223);
      if (lookahead == '\t' ||
          lookahead == '\n' ||
          lookahead == '\r' ||
          lookahead == ' ') SKIP(0)
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(329);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 1:
      if (lookahead == '!') ADVANCE(281);
      if (lookahead == '#') ADVANCE(24);
      if (lookahead == '&') ADVANCE(263);
      if (lookahead == '(') ADVANCE(218);
      if (lookahead == ')') ADVANCE(219);
      if (lookahead == '*') ADVANCE(260);
      if (lookahead == '+') ADVANCE(261);
      if (lookahead == ',') ADVANCE(220);
      if (lookahead == '-') ADVANCE(262);
      if (lookahead == '.') ADVANCE(286);
      if (lookahead == '/') ADVANCE(6);
      if (lookahead == ';') ADVANCE(224);
      if (lookahead == '<') ADVANCE(100);
      if (lookahead == '=') ADVANCE(23);
      if (lookahead == '>') ADVANCE(102);
      if (lookahead == '@') ADVANCE(289);
      if (lookahead == '^') ADVANCE(265);
      if (lookahead == 'f') ADVANCE(296);
      if (lookahead == 'l') ADVANCE(298);
      if (lookahead == 't') ADVANCE(315);
      if (lookahead == '{') ADVANCE(221);
      if (lookahead == '|') ADVANCE(264);
      if (lookahead == '\t' ||
          lookahead == '\n' ||
          lookahead == '\r' ||
          lookahead == ' ') SKIP(1)
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(329);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 2:
      if (lookahead == '!') ADVANCE(63);
      if (lookahead == '/') ADVANCE(6);
      if (lookahead == '@') ADVANCE(287);
      if (lookahead == 'e') ADVANCE(308);
      if (lookahead == 'i') ADVANCE(304);
      if (lookahead == 'r') ADVANCE(303);
      if (lookahead == 's') ADVANCE(321);
      if (lookahead == 'v') ADVANCE(297);
      if (lookahead == 'w') ADVANCE(305);
      if (lookahead == '{') ADVANCE(221);
      if (lookahead == '}') ADVANCE(223);
      if (lookahead == '\t' ||
          lookahead == '\n' ||
          lookahead == '\r' ||
          lookahead == ' ') SKIP(2)
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 3:
      if (lookahead == '!') ADVANCE(63);
      if (lookahead == '/') ADVANCE(6);
      if (lookahead == '@') ADVANCE(287);
      if (lookahead == 'i') ADVANCE(304);
      if (lookahead == 'r') ADVANCE(303);
      if (lookahead == 's') ADVANCE(321);
      if (lookahead == 'v') ADVANCE(297);
      if (lookahead == 'w') ADVANCE(305);
      if (lookahead == '{') ADVANCE(221);
      if (lookahead == '}') ADVANCE(223);
      if (lookahead == '\t' ||
          lookahead == '\n' ||
          lookahead == '\r' ||
          lookahead == ' ') SKIP(3)
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 4:
      if (lookahead == '!') ADVANCE(280);
      if (lookahead == '(') ADVANCE(218);
      if (lookahead == ')') ADVANCE(219);
      if (lookahead == '/') ADVANCE(6);
      if (lookahead == '<') ADVANCE(99);
      if (lookahead == '@') ADVANCE(289);
      if (lookahead == 'f') ADVANCE(296);
      if (lookahead == 'l') ADVANCE(298);
      if (lookahead == 't') ADVANCE(315);
      if (lookahead == '\t' ||
          lookahead == '\n' ||
          lookahead == '\r' ||
          lookahead == ' ') SKIP(4)
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(329);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 5:
      if (lookahead == '"') ADVANCE(334);
      if (lookahead == '/') ADVANCE(335);
      if (lookahead == '\\') ADVANCE(81);
      if (lookahead == '\t' ||
          lookahead == '\n' ||
          lookahead == '\r' ||
          lookahead == ' ') ADVANCE(338);
      if (lookahead != 0) ADVANCE(341);
      END_STATE();
    case 6:
      if (lookahead == '*') ADVANCE(8);
      if (lookahead == '/') ADVANCE(88);
      if (lookahead == '@') ADVANCE(27);
      END_STATE();
    case 7:
      if (lookahead == '*') ADVANCE(7);
      if (lookahead == '/') ADVANCE(89);
      if (lookahead != 0) ADVANCE(8);
      END_STATE();
    case 8:
      if (lookahead == '*') ADVANCE(7);
      if (lookahead != 0) ADVANCE(8);
      END_STATE();
    case 9:
      if (lookahead == '*') ADVANCE(133);
      if (lookahead == '/') ADVANCE(88);
      if (lookahead == '@') ADVANCE(211);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 10:
      if (lookahead == '*') ADVANCE(134);
      if (lookahead == '\n' ||
          lookahead == '\r' ||
          lookahead == '/') ADVANCE(8);
      if (lookahead != 0) ADVANCE(133);
      END_STATE();
    case 11:
      if (lookahead == ',') ADVANCE(220);
      if (lookahead == '/') ADVANCE(6);
      if (lookahead == '{') ADVANCE(221);
      if (lookahead == '}') ADVANCE(223);
      if (lookahead == '\t' ||
          lookahead == '\n' ||
          lookahead == '\r' ||
          lookahead == ' ') SKIP(11)
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(329);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 12:
      if (lookahead == '/') ADVANCE(6);
      if (lookahead == 'f') ADVANCE(78);
      if (lookahead == '\t' ||
          lookahead == '\n' ||
          lookahead == '\r' ||
          lookahead == ' ') SKIP(12)
      END_STATE();
    case 13:
      if (lookahead == '/') ADVANCE(6);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(210);
      if (lookahead == '\n' ||
          lookahead == '\r') SKIP(13)
      if (lookahead != 0) ADVANCE(209);
      END_STATE();
    case 14:
      if (lookahead == '/') ADVANCE(93);
      if (lookahead == '@') ADVANCE(14);
      if (lookahead != 0) ADVANCE(27);
      END_STATE();
    case 15:
      if (lookahead == '/') ADVANCE(103);
      if (lookahead == '\t' ||
          lookahead == '\n' ||
          lookahead == '\r' ||
          lookahead == ' ') ADVANCE(106);
      if (lookahead != 0 &&
          lookahead != '>') ADVANCE(109);
      END_STATE();
    case 16:
      if (lookahead == '1') ADVANCE(20);
      if (lookahead == '3') ADVANCE(18);
      if (lookahead == '8') ADVANCE(247);
      if (lookahead == 'w') ADVANCE(245);
      END_STATE();
    case 17:
      if (lookahead == '1') ADVANCE(21);
      if (lookahead == '3') ADVANCE(19);
      if (lookahead == '8') ADVANCE(239);
      if (lookahead == 'w') ADVANCE(237);
      END_STATE();
    case 18:
      if (lookahead == '2') ADVANCE(251);
      END_STATE();
    case 19:
      if (lookahead == '2') ADVANCE(243);
      END_STATE();
    case 20:
      if (lookahead == '6') ADVANCE(249);
      END_STATE();
    case 21:
      if (lookahead == '6') ADVANCE(241);
      END_STATE();
    case 22:
      if (lookahead == '=') ADVANCE(273);
      if (lookahead == 'l') ADVANCE(35);
      if (lookahead == 's') ADVANCE(76);
      END_STATE();
    case 23:
      if (lookahead == '=') ADVANCE(272);
      END_STATE();
    case 24:
      if (lookahead == '>') ADVANCE(26);
      END_STATE();
    case 25:
      if (lookahead == '>') ADVANCE(26);
      if (lookahead == 'd') ADVANCE(40);
      if (lookahead == 'e') ADVANCE(61);
      if (lookahead == 'i') ADVANCE(48);
      if (lookahead == 'p') ADVANCE(74);
      if (lookahead == 'u') ADVANCE(66);
      if (lookahead == 'w') ADVANCE(32);
      END_STATE();
    case 26:
      if (lookahead == '>') ADVANCE(269);
      END_STATE();
    case 27:
      if (lookahead == '@') ADVANCE(14);
      if (lookahead != 0) ADVANCE(27);
      END_STATE();
    case 28:
      if (lookahead == '@') ADVANCE(212);
      if (lookahead == '\n' ||
          lookahead == '\r' ||
          lookahead == '/') ADVANCE(27);
      if (lookahead != 0) ADVANCE(211);
      END_STATE();
    case 29:
      if (lookahead == 'a') ADVANCE(75);
      if (lookahead == 'i') ADVANCE(79);
      END_STATE();
    case 30:
      if (lookahead == 'a') ADVANCE(55);
      END_STATE();
    case 31:
      if (lookahead == 'a') ADVANCE(126);
      END_STATE();
    case 32:
      if (lookahead == 'a') ADVANCE(73);
      END_STATE();
    case 33:
      if (lookahead == 'c') ADVANCE(62);
      END_STATE();
    case 34:
      if (lookahead == 'd') ADVANCE(40);
      if (lookahead == 'e') ADVANCE(61);
      if (lookahead == 'i') ADVANCE(48);
      if (lookahead == 'p') ADVANCE(74);
      if (lookahead == 'u') ADVANCE(66);
      if (lookahead == 'w') ADVANCE(32);
      END_STATE();
    case 35:
      if (lookahead == 'd') ADVANCE(16);
      END_STATE();
    case 36:
      if (lookahead == 'd') ADVANCE(59);
      END_STATE();
    case 37:
      if (lookahead == 'd') ADVANCE(44);
      END_STATE();
    case 38:
      if (lookahead == 'd') ADVANCE(46);
      END_STATE();
    case 39:
      if (lookahead == 'd') ADVANCE(47);
      END_STATE();
    case 40:
      if (lookahead == 'e') ADVANCE(49);
      END_STATE();
    case 41:
      if (lookahead == 'e') ADVANCE(118);
      END_STATE();
    case 42:
      if (lookahead == 'e') ADVANCE(332);
      END_STATE();
    case 43:
      if (lookahead == 'e') ADVANCE(110);
      END_STATE();
    case 44:
      if (lookahead == 'e') ADVANCE(97);
      END_STATE();
    case 45:
      if (lookahead == 'e') ADVANCE(52);
      END_STATE();
    case 46:
      if (lookahead == 'e') ADVANCE(53);
      END_STATE();
    case 47:
      if (lookahead == 'e') ADVANCE(54);
      END_STATE();
    case 48:
      if (lookahead == 'f') ADVANCE(117);
      if (lookahead == 'n') ADVANCE(33);
      END_STATE();
    case 49:
      if (lookahead == 'f') ADVANCE(58);
      END_STATE();
    case 50:
      if (lookahead == 'f') ADVANCE(120);
      END_STATE();
    case 51:
      if (lookahead == 'f') ADVANCE(122);
      END_STATE();
    case 52:
      if (lookahead == 'f') ADVANCE(112);
      END_STATE();
    case 53:
      if (lookahead == 'f') ADVANCE(124);
      END_STATE();
    case 54:
      if (lookahead == 'f') ADVANCE(114);
      END_STATE();
    case 55:
      if (lookahead == 'g') ADVANCE(64);
      END_STATE();
    case 56:
      if (lookahead == 'g') ADVANCE(130);
      END_STATE();
    case 57:
      if (lookahead == 'i') ADVANCE(50);
      if (lookahead == 's') ADVANCE(41);
      END_STATE();
    case 58:
      if (lookahead == 'i') ADVANCE(68);
      END_STATE();
    case 59:
      if (lookahead == 'i') ADVANCE(51);
      END_STATE();
    case 60:
      if (lookahead == 'i') ADVANCE(67);
      END_STATE();
    case 61:
      if (lookahead == 'l') ADVANCE(57);
      if (lookahead == 'n') ADVANCE(36);
      if (lookahead == 'r') ADVANCE(71);
      END_STATE();
    case 62:
      if (lookahead == 'l') ADVANCE(77);
      END_STATE();
    case 63:
      if (lookahead == 'l') ADVANCE(35);
      if (lookahead == 's') ADVANCE(76);
      END_STATE();
    case 64:
      if (lookahead == 'm') ADVANCE(31);
      END_STATE();
    case 65:
      if (lookahead == 'n') ADVANCE(215);
      END_STATE();
    case 66:
      if (lookahead == 'n') ADVANCE(38);
      END_STATE();
    case 67:
      if (lookahead == 'n') ADVANCE(56);
      END_STATE();
    case 68:
      if (lookahead == 'n') ADVANCE(43);
      END_STATE();
    case 69:
      if (lookahead == 'n') ADVANCE(60);
      END_STATE();
    case 70:
      if (lookahead == 'o') ADVANCE(72);
      END_STATE();
    case 71:
      if (lookahead == 'r') ADVANCE(70);
      END_STATE();
    case 72:
      if (lookahead == 'r') ADVANCE(128);
      END_STATE();
    case 73:
      if (lookahead == 'r') ADVANCE(69);
      END_STATE();
    case 74:
      if (lookahead == 'r') ADVANCE(30);
      END_STATE();
    case 75:
      if (lookahead == 's') ADVANCE(42);
      END_STATE();
    case 76:
      if (lookahead == 't') ADVANCE(17);
      END_STATE();
    case 77:
      if (lookahead == 'u') ADVANCE(37);
      END_STATE();
    case 78:
      if (lookahead == 'u') ADVANCE(65);
      END_STATE();
    case 79:
      if (lookahead == 'w') ADVANCE(333);
      END_STATE();
    case 80:
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '/') ADVANCE(209);
      END_STATE();
    case 81:
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(342);
      END_STATE();
    case 82:
      if (eof) ADVANCE(85);
      if (lookahead == '!') ADVANCE(22);
      if (lookahead == '#') ADVANCE(25);
      if (lookahead == '&') ADVANCE(263);
      if (lookahead == '(') ADVANCE(218);
      if (lookahead == ')') ADVANCE(219);
      if (lookahead == '*') ADVANCE(260);
      if (lookahead == '+') ADVANCE(261);
      if (lookahead == ',') ADVANCE(220);
      if (lookahead == '-') ADVANCE(262);
      if (lookahead == '.') ADVANCE(286);
      if (lookahead == '/') ADVANCE(6);
      if (lookahead == ';') ADVANCE(224);
      if (lookahead == '<') ADVANCE(100);
      if (lookahead == '=') ADVANCE(23);
      if (lookahead == '>') ADVANCE(102);
      if (lookahead == '@') ADVANCE(287);
      if (lookahead == '^') ADVANCE(265);
      if (lookahead == 'e') ADVANCE(327);
      if (lookahead == 'f') ADVANCE(324);
      if (lookahead == 'i') ADVANCE(304);
      if (lookahead == 'r') ADVANCE(303);
      if (lookahead == 's') ADVANCE(321);
      if (lookahead == 'v') ADVANCE(297);
      if (lookahead == 'w') ADVANCE(305);
      if (lookahead == '{') ADVANCE(221);
      if (lookahead == '|') ADVANCE(264);
      if (lookahead == '\t' ||
          lookahead == '\n' ||
          lookahead == '\r' ||
          lookahead == ' ') SKIP(82)
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 83:
      if (eof) ADVANCE(85);
      if (lookahead == '!') ADVANCE(63);
      if (lookahead == '"') ADVANCE(334);
      if (lookahead == '#') ADVANCE(34);
      if (lookahead == '(') ADVANCE(218);
      if (lookahead == ',') ADVANCE(220);
      if (lookahead == '/') ADVANCE(6);
      if (lookahead == ';') ADVANCE(224);
      if (lookahead == '<') ADVANCE(99);
      if (lookahead == '=') ADVANCE(227);
      if (lookahead == '>') ADVANCE(101);
      if (lookahead == '@') ADVANCE(287);
      if (lookahead == 'e') ADVANCE(307);
      if (lookahead == 'f') ADVANCE(324);
      if (lookahead == 'i') ADVANCE(304);
      if (lookahead == 'r') ADVANCE(303);
      if (lookahead == 's') ADVANCE(321);
      if (lookahead == 'v') ADVANCE(297);
      if (lookahead == 'w') ADVANCE(305);
      if (lookahead == '{') ADVANCE(221);
      if (lookahead == '\t' ||
          lookahead == '\n' ||
          lookahead == '\r' ||
          lookahead == ' ') SKIP(83)
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 84:
      if (eof) ADVANCE(85);
      if (lookahead == '!') ADVANCE(179);
      if (lookahead == '#') ADVANCE(148);
      if (lookahead == '/') ADVANCE(6);
      if (lookahead == '@') ADVANCE(288);
      if (lookahead == 'e') ADVANCE(207);
      if (lookahead == 'f') ADVANCE(204);
      if (lookahead == 'i') ADVANCE(163);
      if (lookahead == 'r') ADVANCE(159);
      if (lookahead == 's') ADVANCE(200);
      if (lookahead == 'v') ADVANCE(143);
      if (lookahead == 'w') ADVANCE(173);
      if (lookahead == '{') ADVANCE(222);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(132);
      if (lookahead == '\n' ||
          lookahead == '\r') SKIP(84)
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0) ADVANCE(209);
      END_STATE();
    case 85:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 86:
      ACCEPT_TOKEN(sym_line_comment);
      if (lookahead == '\n') ADVANCE(341);
      if (lookahead == '"' ||
          lookahead == '\\') ADVANCE(88);
      if (lookahead != 0) ADVANCE(86);
      END_STATE();
    case 87:
      ACCEPT_TOKEN(sym_line_comment);
      if (lookahead == '\n') ADVANCE(109);
      if (lookahead == '>') ADVANCE(88);
      if (lookahead != 0) ADVANCE(87);
      END_STATE();
    case 88:
      ACCEPT_TOKEN(sym_line_comment);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(88);
      END_STATE();
    case 89:
      ACCEPT_TOKEN(sym_block_comment);
      END_STATE();
    case 90:
      ACCEPT_TOKEN(sym_block_comment);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '/') ADVANCE(209);
      END_STATE();
    case 91:
      ACCEPT_TOKEN(sym_block_comment);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\\') ADVANCE(341);
      END_STATE();
    case 92:
      ACCEPT_TOKEN(sym_block_comment);
      if (lookahead != 0 &&
          lookahead != '>') ADVANCE(109);
      END_STATE();
    case 93:
      ACCEPT_TOKEN(sym_annotation_comment);
      END_STATE();
    case 94:
      ACCEPT_TOKEN(sym_annotation_comment);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '/') ADVANCE(209);
      END_STATE();
    case 95:
      ACCEPT_TOKEN(sym_annotation_comment);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\\') ADVANCE(341);
      END_STATE();
    case 96:
      ACCEPT_TOKEN(sym_annotation_comment);
      if (lookahead != 0 &&
          lookahead != '>') ADVANCE(109);
      END_STATE();
    case 97:
      ACCEPT_TOKEN(anon_sym_POUNDinclude);
      END_STATE();
    case 98:
      ACCEPT_TOKEN(anon_sym_POUNDinclude);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 99:
      ACCEPT_TOKEN(anon_sym_LT);
      END_STATE();
    case 100:
      ACCEPT_TOKEN(anon_sym_LT);
      if (lookahead == '+') ADVANCE(278);
      if (lookahead == '<') ADVANCE(266);
      if (lookahead == '=') ADVANCE(274);
      END_STATE();
    case 101:
      ACCEPT_TOKEN(anon_sym_GT);
      END_STATE();
    case 102:
      ACCEPT_TOKEN(anon_sym_GT);
      if (lookahead == '+') ADVANCE(279);
      if (lookahead == '=') ADVANCE(275);
      if (lookahead == '>') ADVANCE(268);
      END_STATE();
    case 103:
      ACCEPT_TOKEN(sym_system_include_path);
      if (lookahead == '*') ADVANCE(105);
      if (lookahead == '/') ADVANCE(87);
      if (lookahead == '@') ADVANCE(108);
      if (lookahead != 0 &&
          lookahead != '>') ADVANCE(109);
      END_STATE();
    case 104:
      ACCEPT_TOKEN(sym_system_include_path);
      if (lookahead == '*') ADVANCE(104);
      if (lookahead == '/') ADVANCE(92);
      if (lookahead == '>') ADVANCE(8);
      if (lookahead != 0) ADVANCE(105);
      END_STATE();
    case 105:
      ACCEPT_TOKEN(sym_system_include_path);
      if (lookahead == '*') ADVANCE(104);
      if (lookahead == '>') ADVANCE(8);
      if (lookahead != 0) ADVANCE(105);
      END_STATE();
    case 106:
      ACCEPT_TOKEN(sym_system_include_path);
      if (lookahead == '/') ADVANCE(103);
      if (lookahead == '\t' ||
          lookahead == '\n' ||
          lookahead == '\r' ||
          lookahead == ' ') ADVANCE(106);
      if (lookahead != 0 &&
          lookahead != '>') ADVANCE(109);
      END_STATE();
    case 107:
      ACCEPT_TOKEN(sym_system_include_path);
      if (lookahead == '/') ADVANCE(96);
      if (lookahead == '>') ADVANCE(27);
      if (lookahead == '@') ADVANCE(107);
      if (lookahead != 0) ADVANCE(108);
      END_STATE();
    case 108:
      ACCEPT_TOKEN(sym_system_include_path);
      if (lookahead == '>') ADVANCE(27);
      if (lookahead == '@') ADVANCE(107);
      if (lookahead != 0) ADVANCE(108);
      END_STATE();
    case 109:
      ACCEPT_TOKEN(sym_system_include_path);
      if (lookahead != 0 &&
          lookahead != '>') ADVANCE(109);
      END_STATE();
    case 110:
      ACCEPT_TOKEN(anon_sym_POUNDdefine);
      END_STATE();
    case 111:
      ACCEPT_TOKEN(anon_sym_POUNDdefine);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 112:
      ACCEPT_TOKEN(anon_sym_POUNDifdef);
      END_STATE();
    case 113:
      ACCEPT_TOKEN(anon_sym_POUNDifdef);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 114:
      ACCEPT_TOKEN(anon_sym_POUNDifndef);
      END_STATE();
    case 115:
      ACCEPT_TOKEN(anon_sym_POUNDifndef);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 116:
      ACCEPT_TOKEN(anon_sym_POUNDif);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'd') ADVANCE(160);
      if (lookahead == 'n') ADVANCE(153);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 117:
      ACCEPT_TOKEN(anon_sym_POUNDif);
      if (lookahead == 'd') ADVANCE(45);
      if (lookahead == 'n') ADVANCE(39);
      END_STATE();
    case 118:
      ACCEPT_TOKEN(sym_preprocessor_else);
      END_STATE();
    case 119:
      ACCEPT_TOKEN(sym_preprocessor_else);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 120:
      ACCEPT_TOKEN(anon_sym_POUNDelif);
      END_STATE();
    case 121:
      ACCEPT_TOKEN(anon_sym_POUNDelif);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 122:
      ACCEPT_TOKEN(sym_preprocessor_endif);
      END_STATE();
    case 123:
      ACCEPT_TOKEN(sym_preprocessor_endif);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 124:
      ACCEPT_TOKEN(anon_sym_POUNDundef);
      END_STATE();
    case 125:
      ACCEPT_TOKEN(anon_sym_POUNDundef);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 126:
      ACCEPT_TOKEN(anon_sym_POUNDpragma);
      END_STATE();
    case 127:
      ACCEPT_TOKEN(anon_sym_POUNDpragma);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 128:
      ACCEPT_TOKEN(anon_sym_POUNDerror);
      END_STATE();
    case 129:
      ACCEPT_TOKEN(anon_sym_POUNDerror);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 130:
      ACCEPT_TOKEN(anon_sym_POUNDwarning);
      END_STATE();
    case 131:
      ACCEPT_TOKEN(anon_sym_POUNDwarning);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 132:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '!') ADVANCE(179);
      if (lookahead == '#') ADVANCE(148);
      if (lookahead == '/') ADVANCE(9);
      if (lookahead == '@') ADVANCE(288);
      if (lookahead == 'e') ADVANCE(207);
      if (lookahead == 'f') ADVANCE(204);
      if (lookahead == 'i') ADVANCE(163);
      if (lookahead == 'r') ADVANCE(159);
      if (lookahead == 's') ADVANCE(200);
      if (lookahead == 'v') ADVANCE(143);
      if (lookahead == 'w') ADVANCE(173);
      if (lookahead == '{') ADVANCE(222);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(132);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 133:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '*') ADVANCE(134);
      if (lookahead == '/') ADVANCE(10);
      if (lookahead == '\n' ||
          lookahead == '\r') ADVANCE(8);
      if (lookahead != 0) ADVANCE(133);
      END_STATE();
    case 134:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '*') ADVANCE(134);
      if (lookahead == '/') ADVANCE(90);
      if (lookahead == '\n' ||
          lookahead == '\r') ADVANCE(8);
      if (lookahead != 0) ADVANCE(133);
      END_STATE();
    case 135:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == '1') ADVANCE(141);
      if (lookahead == '3') ADVANCE(138);
      if (lookahead == '8') ADVANCE(248);
      if (lookahead == 'w') ADVANCE(246);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 136:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == '1') ADVANCE(142);
      if (lookahead == '3') ADVANCE(139);
      if (lookahead == '8') ADVANCE(240);
      if (lookahead == 'w') ADVANCE(238);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 137:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == '2') ADVANCE(235);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 138:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == '2') ADVANCE(252);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 139:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == '2') ADVANCE(244);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 140:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == '6') ADVANCE(233);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 141:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == '6') ADVANCE(250);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 142:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == '6') ADVANCE(242);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 143:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'a') ADVANCE(193);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 144:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'a') ADVANCE(171);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 145:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'a') ADVANCE(127);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 146:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'a') ADVANCE(196);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 147:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'c') ADVANCE(181);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 148:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'd') ADVANCE(154);
      if (lookahead == 'e') ADVANCE(180);
      if (lookahead == 'i') ADVANCE(164);
      if (lookahead == 'p') ADVANCE(197);
      if (lookahead == 'u') ADVANCE(187);
      if (lookahead == 'w') ADVANCE(146);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 149:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'd') ADVANCE(135);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 150:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'd') ADVANCE(177);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 151:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'd') ADVANCE(158);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 152:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'd') ADVANCE(161);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 153:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'd') ADVANCE(162);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 154:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'e') ADVANCE(165);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 155:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'e') ADVANCE(119);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 156:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'e') ADVANCE(256);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 157:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'e') ADVANCE(111);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 158:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'e') ADVANCE(98);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 159:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'e') ADVANCE(202);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 160:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'e') ADVANCE(168);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 161:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'e') ADVANCE(169);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 162:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'e') ADVANCE(170);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 163:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'f') ADVANCE(253);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 164:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'f') ADVANCE(116);
      if (lookahead == 'n') ADVANCE(147);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 165:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'f') ADVANCE(176);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 166:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'f') ADVANCE(121);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 167:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'f') ADVANCE(123);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 168:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'f') ADVANCE(113);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 169:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'f') ADVANCE(125);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 170:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'f') ADVANCE(115);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 171:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'g') ADVANCE(183);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 172:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'g') ADVANCE(131);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 173:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'h') ADVANCE(174);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 174:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'i') ADVANCE(182);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 175:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'i') ADVANCE(166);
      if (lookahead == 's') ADVANCE(155);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 176:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'i') ADVANCE(188);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 177:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'i') ADVANCE(167);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 178:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'i') ADVANCE(186);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 179:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'l') ADVANCE(149);
      if (lookahead == 's') ADVANCE(203);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 180:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'l') ADVANCE(175);
      if (lookahead == 'n') ADVANCE(150);
      if (lookahead == 'r') ADVANCE(194);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 181:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'l') ADVANCE(206);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 182:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'l') ADVANCE(156);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 183:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'm') ADVANCE(145);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 184:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'n') ADVANCE(216);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 185:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'n') ADVANCE(258);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 186:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'n') ADVANCE(172);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 187:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'n') ADVANCE(152);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 188:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'n') ADVANCE(157);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 189:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'n') ADVANCE(178);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 190:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'o') ADVANCE(199);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 191:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'o') ADVANCE(195);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 192:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'p') ADVANCE(190);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 193:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'r') ADVANCE(225);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 194:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'r') ADVANCE(191);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 195:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'r') ADVANCE(129);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 196:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'r') ADVANCE(189);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 197:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'r') ADVANCE(144);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 198:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'r') ADVANCE(185);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 199:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'r') ADVANCE(201);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 200:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 't') ADVANCE(229);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 201:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 't') ADVANCE(213);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 202:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 't') ADVANCE(205);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 203:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 't') ADVANCE(136);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 204:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'u') ADVANCE(184);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 205:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'u') ADVANCE(198);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 206:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'u') ADVANCE(151);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 207:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == 'x') ADVANCE(192);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 208:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 209:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 210:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(9);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(210);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 211:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(28);
      if (lookahead == '@') ADVANCE(212);
      if (lookahead == '\n' ||
          lookahead == '\r') ADVANCE(27);
      if (lookahead != 0) ADVANCE(211);
      END_STATE();
    case 212:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(94);
      if (lookahead == '@') ADVANCE(212);
      if (lookahead == '\n' ||
          lookahead == '\r') ADVANCE(27);
      if (lookahead != 0) ADVANCE(211);
      END_STATE();
    case 213:
      ACCEPT_TOKEN(anon_sym_export);
      if (lookahead == '/') ADVANCE(80);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 214:
      ACCEPT_TOKEN(anon_sym_export);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 215:
      ACCEPT_TOKEN(anon_sym_fun);
      END_STATE();
    case 216:
      ACCEPT_TOKEN(anon_sym_fun);
      if (lookahead == '/') ADVANCE(80);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 217:
      ACCEPT_TOKEN(anon_sym_fun);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 218:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      END_STATE();
    case 219:
      ACCEPT_TOKEN(anon_sym_RPAREN);
      END_STATE();
    case 220:
      ACCEPT_TOKEN(anon_sym_COMMA);
      END_STATE();
    case 221:
      ACCEPT_TOKEN(anon_sym_LBRACE);
      END_STATE();
    case 222:
      ACCEPT_TOKEN(anon_sym_LBRACE);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 223:
      ACCEPT_TOKEN(anon_sym_RBRACE);
      END_STATE();
    case 224:
      ACCEPT_TOKEN(anon_sym_SEMI);
      END_STATE();
    case 225:
      ACCEPT_TOKEN(anon_sym_var);
      if (lookahead == '/') ADVANCE(80);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 226:
      ACCEPT_TOKEN(anon_sym_var);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 227:
      ACCEPT_TOKEN(anon_sym_EQ);
      END_STATE();
    case 228:
      ACCEPT_TOKEN(anon_sym_EQ);
      if (lookahead == '=') ADVANCE(272);
      END_STATE();
    case 229:
      ACCEPT_TOKEN(anon_sym_st);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead == '1') ADVANCE(140);
      if (lookahead == '3') ADVANCE(137);
      if (lookahead == '8') ADVANCE(231);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 230:
      ACCEPT_TOKEN(anon_sym_st);
      if (lookahead == '1') ADVANCE(294);
      if (lookahead == '3') ADVANCE(292);
      if (lookahead == '8') ADVANCE(232);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 231:
      ACCEPT_TOKEN(anon_sym_st8);
      if (lookahead == '/') ADVANCE(80);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 232:
      ACCEPT_TOKEN(anon_sym_st8);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 233:
      ACCEPT_TOKEN(anon_sym_st16);
      if (lookahead == '/') ADVANCE(80);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 234:
      ACCEPT_TOKEN(anon_sym_st16);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 235:
      ACCEPT_TOKEN(anon_sym_st32);
      if (lookahead == '/') ADVANCE(80);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 236:
      ACCEPT_TOKEN(anon_sym_st32);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 237:
      ACCEPT_TOKEN(anon_sym_BANGstw);
      END_STATE();
    case 238:
      ACCEPT_TOKEN(anon_sym_BANGstw);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 239:
      ACCEPT_TOKEN(anon_sym_BANGst8);
      END_STATE();
    case 240:
      ACCEPT_TOKEN(anon_sym_BANGst8);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 241:
      ACCEPT_TOKEN(anon_sym_BANGst16);
      END_STATE();
    case 242:
      ACCEPT_TOKEN(anon_sym_BANGst16);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 243:
      ACCEPT_TOKEN(anon_sym_BANGst32);
      END_STATE();
    case 244:
      ACCEPT_TOKEN(anon_sym_BANGst32);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 245:
      ACCEPT_TOKEN(anon_sym_BANGldw);
      END_STATE();
    case 246:
      ACCEPT_TOKEN(anon_sym_BANGldw);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 247:
      ACCEPT_TOKEN(anon_sym_BANGld8);
      END_STATE();
    case 248:
      ACCEPT_TOKEN(anon_sym_BANGld8);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 249:
      ACCEPT_TOKEN(anon_sym_BANGld16);
      END_STATE();
    case 250:
      ACCEPT_TOKEN(anon_sym_BANGld16);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 251:
      ACCEPT_TOKEN(anon_sym_BANGld32);
      END_STATE();
    case 252:
      ACCEPT_TOKEN(anon_sym_BANGld32);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 253:
      ACCEPT_TOKEN(anon_sym_if);
      if (lookahead == '/') ADVANCE(80);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 254:
      ACCEPT_TOKEN(anon_sym_if);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 255:
      ACCEPT_TOKEN(anon_sym_else);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 256:
      ACCEPT_TOKEN(anon_sym_while);
      if (lookahead == '/') ADVANCE(80);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 257:
      ACCEPT_TOKEN(anon_sym_while);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 258:
      ACCEPT_TOKEN(anon_sym_return);
      if (lookahead == '/') ADVANCE(80);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 259:
      ACCEPT_TOKEN(anon_sym_return);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 260:
      ACCEPT_TOKEN(anon_sym_STAR);
      END_STATE();
    case 261:
      ACCEPT_TOKEN(anon_sym_PLUS);
      END_STATE();
    case 262:
      ACCEPT_TOKEN(anon_sym_DASH);
      END_STATE();
    case 263:
      ACCEPT_TOKEN(anon_sym_AMP);
      if (lookahead == '&') ADVANCE(270);
      END_STATE();
    case 264:
      ACCEPT_TOKEN(anon_sym_PIPE);
      if (lookahead == '|') ADVANCE(271);
      END_STATE();
    case 265:
      ACCEPT_TOKEN(anon_sym_CARET);
      END_STATE();
    case 266:
      ACCEPT_TOKEN(anon_sym_LT_LT);
      END_STATE();
    case 267:
      ACCEPT_TOKEN(anon_sym_GT_GT_GT);
      END_STATE();
    case 268:
      ACCEPT_TOKEN(anon_sym_GT_GT);
      if (lookahead == '>') ADVANCE(267);
      END_STATE();
    case 269:
      ACCEPT_TOKEN(anon_sym_POUND_GT_GT);
      END_STATE();
    case 270:
      ACCEPT_TOKEN(anon_sym_AMP_AMP);
      END_STATE();
    case 271:
      ACCEPT_TOKEN(anon_sym_PIPE_PIPE);
      END_STATE();
    case 272:
      ACCEPT_TOKEN(anon_sym_EQ_EQ);
      END_STATE();
    case 273:
      ACCEPT_TOKEN(anon_sym_BANG_EQ);
      END_STATE();
    case 274:
      ACCEPT_TOKEN(anon_sym_LT_EQ);
      if (lookahead == '+') ADVANCE(276);
      END_STATE();
    case 275:
      ACCEPT_TOKEN(anon_sym_GT_EQ);
      if (lookahead == '+') ADVANCE(277);
      END_STATE();
    case 276:
      ACCEPT_TOKEN(anon_sym_LT_EQ_PLUS);
      END_STATE();
    case 277:
      ACCEPT_TOKEN(anon_sym_GT_EQ_PLUS);
      END_STATE();
    case 278:
      ACCEPT_TOKEN(anon_sym_LT_PLUS);
      END_STATE();
    case 279:
      ACCEPT_TOKEN(anon_sym_GT_PLUS);
      END_STATE();
    case 280:
      ACCEPT_TOKEN(anon_sym_BANG);
      END_STATE();
    case 281:
      ACCEPT_TOKEN(anon_sym_BANG);
      if (lookahead == '=') ADVANCE(273);
      END_STATE();
    case 282:
      ACCEPT_TOKEN(anon_sym_lds);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 283:
      ACCEPT_TOKEN(anon_sym_ld8);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 284:
      ACCEPT_TOKEN(anon_sym_ld16);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 285:
      ACCEPT_TOKEN(anon_sym_ld32);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 286:
      ACCEPT_TOKEN(anon_sym_DOT);
      END_STATE();
    case 287:
      ACCEPT_TOKEN(anon_sym_AT);
      END_STATE();
    case 288:
      ACCEPT_TOKEN(anon_sym_AT);
      if (lookahead == '/') ADVANCE(80);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(209);
      END_STATE();
    case 289:
      ACCEPT_TOKEN(anon_sym_AT);
      if (lookahead == 'b') ADVANCE(29);
      END_STATE();
    case 290:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '1') ADVANCE(293);
      if (lookahead == '3') ADVANCE(291);
      if (lookahead == '8') ADVANCE(283);
      if (lookahead == 's') ADVANCE(282);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 291:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '2') ADVANCE(285);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 292:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '2') ADVANCE(236);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 293:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '6') ADVANCE(284);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 294:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '6') ADVANCE(234);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 295:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(310);
      if (lookahead == 'u') ADVANCE(311);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 296:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(310);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 297:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(316);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 298:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'd') ADVANCE(290);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 299:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(255);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 300:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(330);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 301:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(331);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 302:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(257);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 303:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(323);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 304:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'f') ADVANCE(254);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 305:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'h') ADVANCE(306);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 306:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'i') ADVANCE(309);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 307:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(319);
      if (lookahead == 'x') ADVANCE(314);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 308:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(319);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 309:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(302);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 310:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(320);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 311:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(217);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 312:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(259);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 313:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(318);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 314:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'p') ADVANCE(313);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 315:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(325);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 316:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(226);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 317:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(312);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 318:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(322);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 319:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 's') ADVANCE(299);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 320:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 's') ADVANCE(301);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 321:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(230);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 322:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(214);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 323:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(326);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 324:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'u') ADVANCE(311);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 325:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'u') ADVANCE(300);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 326:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'u') ADVANCE(317);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 327:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'x') ADVANCE(314);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 328:
      ACCEPT_TOKEN(sym_identifier);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 329:
      ACCEPT_TOKEN(sym_number);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(329);
      END_STATE();
    case 330:
      ACCEPT_TOKEN(anon_sym_true);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 331:
      ACCEPT_TOKEN(anon_sym_false);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(328);
      END_STATE();
    case 332:
      ACCEPT_TOKEN(anon_sym_ATbase);
      END_STATE();
    case 333:
      ACCEPT_TOKEN(anon_sym_ATbiw);
      END_STATE();
    case 334:
      ACCEPT_TOKEN(anon_sym_DQUOTE);
      END_STATE();
    case 335:
      ACCEPT_TOKEN(aux_sym_string_literal_token1);
      if (lookahead == '*') ADVANCE(337);
      if (lookahead == '/') ADVANCE(86);
      if (lookahead == '@') ADVANCE(340);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\\') ADVANCE(341);
      END_STATE();
    case 336:
      ACCEPT_TOKEN(aux_sym_string_literal_token1);
      if (lookahead == '*') ADVANCE(336);
      if (lookahead == '/') ADVANCE(91);
      if (lookahead == '"' ||
          lookahead == '\\') ADVANCE(8);
      if (lookahead != 0) ADVANCE(337);
      END_STATE();
    case 337:
      ACCEPT_TOKEN(aux_sym_string_literal_token1);
      if (lookahead == '*') ADVANCE(336);
      if (lookahead == '"' ||
          lookahead == '\\') ADVANCE(8);
      if (lookahead != 0) ADVANCE(337);
      END_STATE();
    case 338:
      ACCEPT_TOKEN(aux_sym_string_literal_token1);
      if (lookahead == '/') ADVANCE(335);
      if (lookahead == '\t' ||
          lookahead == '\n' ||
          lookahead == '\r' ||
          lookahead == ' ') ADVANCE(338);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\\') ADVANCE(341);
      END_STATE();
    case 339:
      ACCEPT_TOKEN(aux_sym_string_literal_token1);
      if (lookahead == '/') ADVANCE(95);
      if (lookahead == '@') ADVANCE(339);
      if (lookahead == '"' ||
          lookahead == '\\') ADVANCE(27);
      if (lookahead != 0) ADVANCE(340);
      END_STATE();
    case 340:
      ACCEPT_TOKEN(aux_sym_string_literal_token1);
      if (lookahead == '@') ADVANCE(339);
      if (lookahead == '"' ||
          lookahead == '\\') ADVANCE(27);
      if (lookahead != 0) ADVANCE(340);
      END_STATE();
    case 341:
      ACCEPT_TOKEN(aux_sym_string_literal_token1);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\\') ADVANCE(341);
      END_STATE();
    case 342:
      ACCEPT_TOKEN(aux_sym_string_literal_token2);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0},
  [1] = {.lex_state = 82},
  [2] = {.lex_state = 82},
  [3] = {.lex_state = 82},
  [4] = {.lex_state = 1},
  [5] = {.lex_state = 83},
  [6] = {.lex_state = 83},
  [7] = {.lex_state = 3},
  [8] = {.lex_state = 3},
  [9] = {.lex_state = 3},
  [10] = {.lex_state = 3},
  [11] = {.lex_state = 3},
  [12] = {.lex_state = 84},
  [13] = {.lex_state = 84},
  [14] = {.lex_state = 84},
  [15] = {.lex_state = 3},
  [16] = {.lex_state = 83},
  [17] = {.lex_state = 3},
  [18] = {.lex_state = 3},
  [19] = {.lex_state = 3},
  [20] = {.lex_state = 82},
  [21] = {.lex_state = 82},
  [22] = {.lex_state = 82},
  [23] = {.lex_state = 82},
  [24] = {.lex_state = 82},
  [25] = {.lex_state = 82},
  [26] = {.lex_state = 82},
  [27] = {.lex_state = 82},
  [28] = {.lex_state = 82},
  [29] = {.lex_state = 82},
  [30] = {.lex_state = 82},
  [31] = {.lex_state = 82},
  [32] = {.lex_state = 82},
  [33] = {.lex_state = 82},
  [34] = {.lex_state = 82},
  [35] = {.lex_state = 82},
  [36] = {.lex_state = 82},
  [37] = {.lex_state = 82},
  [38] = {.lex_state = 82},
  [39] = {.lex_state = 82},
  [40] = {.lex_state = 82},
  [41] = {.lex_state = 82},
  [42] = {.lex_state = 82},
  [43] = {.lex_state = 82},
  [44] = {.lex_state = 82},
  [45] = {.lex_state = 82},
  [46] = {.lex_state = 82},
  [47] = {.lex_state = 82},
  [48] = {.lex_state = 82},
  [49] = {.lex_state = 82},
  [50] = {.lex_state = 82},
  [51] = {.lex_state = 82},
  [52] = {.lex_state = 82},
  [53] = {.lex_state = 82},
  [54] = {.lex_state = 82},
  [55] = {.lex_state = 82},
  [56] = {.lex_state = 82},
  [57] = {.lex_state = 82},
  [58] = {.lex_state = 82},
  [59] = {.lex_state = 82},
  [60] = {.lex_state = 82},
  [61] = {.lex_state = 82},
  [62] = {.lex_state = 4},
  [63] = {.lex_state = 82},
  [64] = {.lex_state = 82},
  [65] = {.lex_state = 82},
  [66] = {.lex_state = 82},
  [67] = {.lex_state = 82},
  [68] = {.lex_state = 4},
  [69] = {.lex_state = 4},
  [70] = {.lex_state = 82},
  [71] = {.lex_state = 4},
  [72] = {.lex_state = 82},
  [73] = {.lex_state = 4},
  [74] = {.lex_state = 82},
  [75] = {.lex_state = 4},
  [76] = {.lex_state = 4},
  [77] = {.lex_state = 4},
  [78] = {.lex_state = 4},
  [79] = {.lex_state = 4},
  [80] = {.lex_state = 4},
  [81] = {.lex_state = 4},
  [82] = {.lex_state = 82},
  [83] = {.lex_state = 4},
  [84] = {.lex_state = 4},
  [85] = {.lex_state = 4},
  [86] = {.lex_state = 4},
  [87] = {.lex_state = 4},
  [88] = {.lex_state = 4},
  [89] = {.lex_state = 4},
  [90] = {.lex_state = 4},
  [91] = {.lex_state = 82},
  [92] = {.lex_state = 82},
  [93] = {.lex_state = 4},
  [94] = {.lex_state = 4},
  [95] = {.lex_state = 4},
  [96] = {.lex_state = 4},
  [97] = {.lex_state = 4},
  [98] = {.lex_state = 4},
  [99] = {.lex_state = 4},
  [100] = {.lex_state = 4},
  [101] = {.lex_state = 4},
  [102] = {.lex_state = 82},
  [103] = {.lex_state = 82},
  [104] = {.lex_state = 82},
  [105] = {.lex_state = 82},
  [106] = {.lex_state = 82},
  [107] = {.lex_state = 82},
  [108] = {.lex_state = 82},
  [109] = {.lex_state = 82},
  [110] = {.lex_state = 82},
  [111] = {.lex_state = 82},
  [112] = {.lex_state = 82},
  [113] = {.lex_state = 82},
  [114] = {.lex_state = 82},
  [115] = {.lex_state = 82},
  [116] = {.lex_state = 82},
  [117] = {.lex_state = 82},
  [118] = {.lex_state = 2},
  [119] = {.lex_state = 2},
  [120] = {.lex_state = 2},
  [121] = {.lex_state = 3},
  [122] = {.lex_state = 3},
  [123] = {.lex_state = 3},
  [124] = {.lex_state = 3},
  [125] = {.lex_state = 3},
  [126] = {.lex_state = 3},
  [127] = {.lex_state = 3},
  [128] = {.lex_state = 3},
  [129] = {.lex_state = 3},
  [130] = {.lex_state = 3},
  [131] = {.lex_state = 3},
  [132] = {.lex_state = 3},
  [133] = {.lex_state = 3},
  [134] = {.lex_state = 3},
  [135] = {.lex_state = 4},
  [136] = {.lex_state = 4},
  [137] = {.lex_state = 4},
  [138] = {.lex_state = 0},
  [139] = {.lex_state = 0},
  [140] = {.lex_state = 0},
  [141] = {.lex_state = 11},
  [142] = {.lex_state = 11},
  [143] = {.lex_state = 0},
  [144] = {.lex_state = 0},
  [145] = {.lex_state = 0},
  [146] = {.lex_state = 5},
  [147] = {.lex_state = 5},
  [148] = {.lex_state = 0},
  [149] = {.lex_state = 5},
  [150] = {.lex_state = 0},
  [151] = {.lex_state = 11},
  [152] = {.lex_state = 83},
  [153] = {.lex_state = 0},
  [154] = {.lex_state = 0},
  [155] = {.lex_state = 0},
  [156] = {.lex_state = 0},
  [157] = {.lex_state = 83},
  [158] = {.lex_state = 0},
  [159] = {.lex_state = 0},
  [160] = {.lex_state = 83},
  [161] = {.lex_state = 0},
  [162] = {.lex_state = 11},
  [163] = {.lex_state = 11},
  [164] = {.lex_state = 0},
  [165] = {.lex_state = 0},
  [166] = {.lex_state = 0},
  [167] = {.lex_state = 0},
  [168] = {.lex_state = 0},
  [169] = {.lex_state = 0},
  [170] = {.lex_state = 0},
  [171] = {.lex_state = 0},
  [172] = {.lex_state = 83},
  [173] = {.lex_state = 0},
  [174] = {.lex_state = 0},
  [175] = {.lex_state = 0},
  [176] = {.lex_state = 83},
  [177] = {.lex_state = 0},
  [178] = {.lex_state = 0},
  [179] = {.lex_state = 11},
  [180] = {.lex_state = 0},
  [181] = {.lex_state = 0},
  [182] = {.lex_state = 0},
  [183] = {.lex_state = 83},
  [184] = {.lex_state = 0},
  [185] = {.lex_state = 0},
  [186] = {.lex_state = 83},
  [187] = {.lex_state = 11},
  [188] = {.lex_state = 0},
  [189] = {.lex_state = 83},
  [190] = {.lex_state = 15},
  [191] = {.lex_state = 0},
  [192] = {.lex_state = 0},
  [193] = {.lex_state = 0},
  [194] = {.lex_state = 11},
  [195] = {.lex_state = 0},
  [196] = {.lex_state = 0},
  [197] = {.lex_state = 0},
  [198] = {.lex_state = 0},
  [199] = {.lex_state = 11},
  [200] = {.lex_state = 11},
  [201] = {.lex_state = 11},
  [202] = {.lex_state = 0},
  [203] = {.lex_state = 11},
  [204] = {.lex_state = 11},
  [205] = {.lex_state = 12},
  [206] = {.lex_state = 13},
  [207] = {.lex_state = 11},
  [208] = {.lex_state = 11},
  [209] = {.lex_state = 11},
  [210] = {.lex_state = 13},
  [211] = {.lex_state = 0},
  [212] = {.lex_state = 83},
  [213] = {.lex_state = 13},
  [214] = {.lex_state = 11},
  [215] = {.lex_state = 0},
  [216] = {.lex_state = 83},
  [217] = {.lex_state = 0},
  [218] = {.lex_state = 11},
  [219] = {.lex_state = 11},
  [220] = {.lex_state = 11},
  [221] = {.lex_state = 11},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
    [sym_line_comment] = ACTIONS(3),
    [sym_block_comment] = ACTIONS(3),
    [sym_annotation_comment] = ACTIONS(3),
    [anon_sym_POUNDinclude] = ACTIONS(1),
    [anon_sym_LT] = ACTIONS(1),
    [anon_sym_GT] = ACTIONS(1),
    [anon_sym_POUNDdefine] = ACTIONS(1),
    [anon_sym_POUNDifdef] = ACTIONS(1),
    [anon_sym_POUNDifndef] = ACTIONS(1),
    [anon_sym_POUNDif] = ACTIONS(1),
    [sym_preprocessor_else] = ACTIONS(1),
    [anon_sym_POUNDelif] = ACTIONS(1),
    [sym_preprocessor_endif] = ACTIONS(1),
    [anon_sym_POUNDundef] = ACTIONS(1),
    [anon_sym_POUNDpragma] = ACTIONS(1),
    [anon_sym_POUNDerror] = ACTIONS(1),
    [anon_sym_POUNDwarning] = ACTIONS(1),
    [anon_sym_export] = ACTIONS(1),
    [anon_sym_fun] = ACTIONS(1),
    [anon_sym_LPAREN] = ACTIONS(1),
    [anon_sym_RPAREN] = ACTIONS(1),
    [anon_sym_COMMA] = ACTIONS(1),
    [anon_sym_LBRACE] = ACTIONS(1),
    [anon_sym_RBRACE] = ACTIONS(1),
    [anon_sym_SEMI] = ACTIONS(1),
    [anon_sym_var] = ACTIONS(1),
    [anon_sym_EQ] = ACTIONS(1),
    [anon_sym_st] = ACTIONS(1),
    [anon_sym_st8] = ACTIONS(1),
    [anon_sym_st16] = ACTIONS(1),
    [anon_sym_st32] = ACTIONS(1),
    [anon_sym_if] = ACTIONS(1),
    [anon_sym_else] = ACTIONS(1),
    [anon_sym_while] = ACTIONS(1),
    [anon_sym_return] = ACTIONS(1),
    [anon_sym_STAR] = ACTIONS(1),
    [anon_sym_PLUS] = ACTIONS(1),
    [anon_sym_DASH] = ACTIONS(1),
    [anon_sym_AMP] = ACTIONS(1),
    [anon_sym_PIPE] = ACTIONS(1),
    [anon_sym_CARET] = ACTIONS(1),
    [anon_sym_LT_LT] = ACTIONS(1),
    [anon_sym_GT_GT_GT] = ACTIONS(1),
    [anon_sym_GT_GT] = ACTIONS(1),
    [anon_sym_POUND_GT_GT] = ACTIONS(1),
    [anon_sym_AMP_AMP] = ACTIONS(1),
    [anon_sym_PIPE_PIPE] = ACTIONS(1),
    [anon_sym_EQ_EQ] = ACTIONS(1),
    [anon_sym_BANG_EQ] = ACTIONS(1),
    [anon_sym_LT_EQ] = ACTIONS(1),
    [anon_sym_GT_EQ] = ACTIONS(1),
    [anon_sym_LT_EQ_PLUS] = ACTIONS(1),
    [anon_sym_GT_EQ_PLUS] = ACTIONS(1),
    [anon_sym_LT_PLUS] = ACTIONS(1),
    [anon_sym_GT_PLUS] = ACTIONS(1),
    [anon_sym_BANG] = ACTIONS(1),
    [anon_sym_lds] = ACTIONS(1),
    [anon_sym_ld8] = ACTIONS(1),
    [anon_sym_ld16] = ACTIONS(1),
    [anon_sym_ld32] = ACTIONS(1),
    [anon_sym_DOT] = ACTIONS(1),
    [anon_sym_AT] = ACTIONS(1),
    [sym_identifier] = ACTIONS(1),
    [sym_number] = ACTIONS(1),
    [anon_sym_true] = ACTIONS(1),
    [anon_sym_false] = ACTIONS(1),
    [anon_sym_ATbase] = ACTIONS(1),
    [anon_sym_ATbiw] = ACTIONS(1),
    [anon_sym_DQUOTE] = ACTIONS(1),
    [aux_sym_string_literal_token2] = ACTIONS(1),
  },
  [1] = {
    [sym_source_file] = STATE(198),
    [sym__top_level_item] = STATE(3),
    [sym_preprocessor_directive] = STATE(3),
    [sym_preprocessor_include] = STATE(49),
    [sym_preprocessor_define] = STATE(49),
    [sym_preprocessor_ifdef] = STATE(49),
    [sym_preprocessor_ifndef] = STATE(49),
    [sym_preprocessor_if] = STATE(49),
    [sym_preprocessor_elif] = STATE(49),
    [sym_preprocessor_undef] = STATE(49),
    [sym_preprocessor_pragma] = STATE(49),
    [sym_preprocessor_error] = STATE(49),
    [sym_preprocessor_warning] = STATE(49),
    [sym_function_declaration] = STATE(3),
    [sym_block] = STATE(197),
    [sym_block_statement] = STATE(29),
    [sym_statement] = STATE(3),
    [sym_variable_declaration] = STATE(29),
    [sym_assignment] = STATE(29),
    [sym_memory_store] = STATE(29),
    [sym_shared_memory_store] = STATE(29),
    [sym_shared_memory_load] = STATE(29),
    [sym_if_statement] = STATE(29),
    [sym_while_statement] = STATE(29),
    [sym_return_statement] = STATE(29),
    [sym_function_call_statement] = STATE(29),
    [sym_function_call] = STATE(195),
    [sym_ffi_function] = STATE(193),
    [aux_sym_source_file_repeat1] = STATE(3),
    [ts_builtin_sym_end] = ACTIONS(5),
    [sym_line_comment] = ACTIONS(3),
    [sym_block_comment] = ACTIONS(3),
    [sym_annotation_comment] = ACTIONS(3),
    [anon_sym_POUNDinclude] = ACTIONS(7),
    [anon_sym_POUNDdefine] = ACTIONS(9),
    [anon_sym_POUNDifdef] = ACTIONS(11),
    [anon_sym_POUNDifndef] = ACTIONS(13),
    [anon_sym_POUNDif] = ACTIONS(15),
    [sym_preprocessor_else] = ACTIONS(17),
    [anon_sym_POUNDelif] = ACTIONS(19),
    [sym_preprocessor_endif] = ACTIONS(17),
    [anon_sym_POUNDundef] = ACTIONS(21),
    [anon_sym_POUNDpragma] = ACTIONS(23),
    [anon_sym_POUNDerror] = ACTIONS(25),
    [anon_sym_POUNDwarning] = ACTIONS(27),
    [anon_sym_export] = ACTIONS(29),
    [anon_sym_fun] = ACTIONS(31),
    [anon_sym_LBRACE] = ACTIONS(33),
    [anon_sym_var] = ACTIONS(35),
    [anon_sym_st] = ACTIONS(37),
    [anon_sym_st8] = ACTIONS(37),
    [anon_sym_st16] = ACTIONS(37),
    [anon_sym_st32] = ACTIONS(37),
    [anon_sym_BANGstw] = ACTIONS(39),
    [anon_sym_BANGst8] = ACTIONS(39),
    [anon_sym_BANGst16] = ACTIONS(39),
    [anon_sym_BANGst32] = ACTIONS(39),
    [anon_sym_BANGldw] = ACTIONS(41),
    [anon_sym_BANGld8] = ACTIONS(41),
    [anon_sym_BANGld16] = ACTIONS(41),
    [anon_sym_BANGld32] = ACTIONS(41),
    [anon_sym_if] = ACTIONS(43),
    [anon_sym_while] = ACTIONS(45),
    [anon_sym_return] = ACTIONS(47),
    [anon_sym_AT] = ACTIONS(49),
    [sym_identifier] = ACTIONS(51),
  },
  [2] = {
    [sym__top_level_item] = STATE(2),
    [sym_preprocessor_directive] = STATE(2),
    [sym_preprocessor_include] = STATE(49),
    [sym_preprocessor_define] = STATE(49),
    [sym_preprocessor_ifdef] = STATE(49),
    [sym_preprocessor_ifndef] = STATE(49),
    [sym_preprocessor_if] = STATE(49),
    [sym_preprocessor_elif] = STATE(49),
    [sym_preprocessor_undef] = STATE(49),
    [sym_preprocessor_pragma] = STATE(49),
    [sym_preprocessor_error] = STATE(49),
    [sym_preprocessor_warning] = STATE(49),
    [sym_function_declaration] = STATE(2),
    [sym_block] = STATE(197),
    [sym_block_statement] = STATE(29),
    [sym_statement] = STATE(2),
    [sym_variable_declaration] = STATE(29),
    [sym_assignment] = STATE(29),
    [sym_memory_store] = STATE(29),
    [sym_shared_memory_store] = STATE(29),
    [sym_shared_memory_load] = STATE(29),
    [sym_if_statement] = STATE(29),
    [sym_while_statement] = STATE(29),
    [sym_return_statement] = STATE(29),
    [sym_function_call_statement] = STATE(29),
    [sym_function_call] = STATE(195),
    [sym_ffi_function] = STATE(193),
    [aux_sym_source_file_repeat1] = STATE(2),
    [ts_builtin_sym_end] = ACTIONS(53),
    [sym_line_comment] = ACTIONS(3),
    [sym_block_comment] = ACTIONS(3),
    [sym_annotation_comment] = ACTIONS(3),
    [anon_sym_POUNDinclude] = ACTIONS(55),
    [anon_sym_POUNDdefine] = ACTIONS(58),
    [anon_sym_POUNDifdef] = ACTIONS(61),
    [anon_sym_POUNDifndef] = ACTIONS(64),
    [anon_sym_POUNDif] = ACTIONS(67),
    [sym_preprocessor_else] = ACTIONS(70),
    [anon_sym_POUNDelif] = ACTIONS(73),
    [sym_preprocessor_endif] = ACTIONS(70),
    [anon_sym_POUNDundef] = ACTIONS(76),
    [anon_sym_POUNDpragma] = ACTIONS(79),
    [anon_sym_POUNDerror] = ACTIONS(82),
    [anon_sym_POUNDwarning] = ACTIONS(85),
    [anon_sym_export] = ACTIONS(88),
    [anon_sym_fun] = ACTIONS(91),
    [anon_sym_LBRACE] = ACTIONS(94),
    [anon_sym_var] = ACTIONS(97),
    [anon_sym_st] = ACTIONS(100),
    [anon_sym_st8] = ACTIONS(100),
    [anon_sym_st16] = ACTIONS(100),
    [anon_sym_st32] = ACTIONS(100),
    [anon_sym_BANGstw] = ACTIONS(103),
    [anon_sym_BANGst8] = ACTIONS(103),
    [anon_sym_BANGst16] = ACTIONS(103),
    [anon_sym_BANGst32] = ACTIONS(103),
    [anon_sym_BANGldw] = ACTIONS(106),
    [anon_sym_BANGld8] = ACTIONS(106),
    [anon_sym_BANGld16] = ACTIONS(106),
    [anon_sym_BANGld32] = ACTIONS(106),
    [anon_sym_if] = ACTIONS(109),
    [anon_sym_while] = ACTIONS(112),
    [anon_sym_return] = ACTIONS(115),
    [anon_sym_AT] = ACTIONS(118),
    [sym_identifier] = ACTIONS(121),
  },
  [3] = {
    [sym__top_level_item] = STATE(2),
    [sym_preprocessor_directive] = STATE(2),
    [sym_preprocessor_include] = STATE(49),
    [sym_preprocessor_define] = STATE(49),
    [sym_preprocessor_ifdef] = STATE(49),
    [sym_preprocessor_ifndef] = STATE(49),
    [sym_preprocessor_if] = STATE(49),
    [sym_preprocessor_elif] = STATE(49),
    [sym_preprocessor_undef] = STATE(49),
    [sym_preprocessor_pragma] = STATE(49),
    [sym_preprocessor_error] = STATE(49),
    [sym_preprocessor_warning] = STATE(49),
    [sym_function_declaration] = STATE(2),
    [sym_block] = STATE(197),
    [sym_block_statement] = STATE(29),
    [sym_statement] = STATE(2),
    [sym_variable_declaration] = STATE(29),
    [sym_assignment] = STATE(29),
    [sym_memory_store] = STATE(29),
    [sym_shared_memory_store] = STATE(29),
    [sym_shared_memory_load] = STATE(29),
    [sym_if_statement] = STATE(29),
    [sym_while_statement] = STATE(29),
    [sym_return_statement] = STATE(29),
    [sym_function_call_statement] = STATE(29),
    [sym_function_call] = STATE(195),
    [sym_ffi_function] = STATE(193),
    [aux_sym_source_file_repeat1] = STATE(2),
    [ts_builtin_sym_end] = ACTIONS(124),
    [sym_line_comment] = ACTIONS(3),
    [sym_block_comment] = ACTIONS(3),
    [sym_annotation_comment] = ACTIONS(3),
    [anon_sym_POUNDinclude] = ACTIONS(7),
    [anon_sym_POUNDdefine] = ACTIONS(9),
    [anon_sym_POUNDifdef] = ACTIONS(11),
    [anon_sym_POUNDifndef] = ACTIONS(13),
    [anon_sym_POUNDif] = ACTIONS(15),
    [sym_preprocessor_else] = ACTIONS(17),
    [anon_sym_POUNDelif] = ACTIONS(19),
    [sym_preprocessor_endif] = ACTIONS(17),
    [anon_sym_POUNDundef] = ACTIONS(21),
    [anon_sym_POUNDpragma] = ACTIONS(23),
    [anon_sym_POUNDerror] = ACTIONS(25),
    [anon_sym_POUNDwarning] = ACTIONS(27),
    [anon_sym_export] = ACTIONS(29),
    [anon_sym_fun] = ACTIONS(31),
    [anon_sym_LBRACE] = ACTIONS(33),
    [anon_sym_var] = ACTIONS(35),
    [anon_sym_st] = ACTIONS(37),
    [anon_sym_st8] = ACTIONS(37),
    [anon_sym_st16] = ACTIONS(37),
    [anon_sym_st32] = ACTIONS(37),
    [anon_sym_BANGstw] = ACTIONS(39),
    [anon_sym_BANGst8] = ACTIONS(39),
    [anon_sym_BANGst16] = ACTIONS(39),
    [anon_sym_BANGst32] = ACTIONS(39),
    [anon_sym_BANGldw] = ACTIONS(41),
    [anon_sym_BANGld8] = ACTIONS(41),
    [anon_sym_BANGld16] = ACTIONS(41),
    [anon_sym_BANGld32] = ACTIONS(41),
    [anon_sym_if] = ACTIONS(43),
    [anon_sym_while] = ACTIONS(45),
    [anon_sym_return] = ACTIONS(47),
    [anon_sym_AT] = ACTIONS(49),
    [sym_identifier] = ACTIONS(51),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 14,
    ACTIONS(128), 1,
      anon_sym_LPAREN,
    ACTIONS(132), 1,
      anon_sym_BANG,
    ACTIONS(134), 1,
      anon_sym_lds,
    ACTIONS(138), 1,
      anon_sym_AT,
    ACTIONS(140), 1,
      sym_identifier,
    ACTIONS(142), 1,
      sym_number,
    STATE(193), 1,
      sym_ffi_function,
    ACTIONS(144), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(146), 2,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(136), 3,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
    ACTIONS(126), 7,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    STATE(56), 10,
      sym__expression,
      sym_parenthesized_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_memory_load,
      sym_struct_field_access,
      sym_function_call,
      sym_struct_literal,
      sym_boolean,
      sym_special_value,
    ACTIONS(130), 20,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_LBRACE,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
      anon_sym_DOT,
  [83] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(150), 13,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_else,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(148), 23,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_SEMI,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [129] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(154), 13,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_else,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(152), 23,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_SEMI,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [175] = 17,
    ACTIONS(33), 1,
      anon_sym_LBRACE,
    ACTIONS(49), 1,
      anon_sym_AT,
    ACTIONS(156), 1,
      anon_sym_RBRACE,
    ACTIONS(158), 1,
      anon_sym_var,
    ACTIONS(166), 1,
      anon_sym_if,
    ACTIONS(168), 1,
      anon_sym_while,
    ACTIONS(170), 1,
      anon_sym_return,
    ACTIONS(172), 1,
      sym_identifier,
    STATE(180), 1,
      sym_block,
    STATE(181), 1,
      sym_function_call,
    STATE(193), 1,
      sym_ffi_function,
    STATE(18), 2,
      sym_statement,
      aux_sym_block_repeat1,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(160), 4,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
    ACTIONS(162), 4,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
    ACTIONS(164), 4,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
    STATE(123), 10,
      sym_block_statement,
      sym_variable_declaration,
      sym_assignment,
      sym_memory_store,
      sym_shared_memory_store,
      sym_shared_memory_load,
      sym_if_statement,
      sym_while_statement,
      sym_return_statement,
      sym_function_call_statement,
  [248] = 17,
    ACTIONS(174), 1,
      anon_sym_LBRACE,
    ACTIONS(177), 1,
      anon_sym_RBRACE,
    ACTIONS(179), 1,
      anon_sym_var,
    ACTIONS(191), 1,
      anon_sym_if,
    ACTIONS(194), 1,
      anon_sym_while,
    ACTIONS(197), 1,
      anon_sym_return,
    ACTIONS(200), 1,
      anon_sym_AT,
    ACTIONS(203), 1,
      sym_identifier,
    STATE(180), 1,
      sym_block,
    STATE(181), 1,
      sym_function_call,
    STATE(193), 1,
      sym_ffi_function,
    STATE(8), 2,
      sym_statement,
      aux_sym_block_repeat1,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(182), 4,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
    ACTIONS(185), 4,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
    ACTIONS(188), 4,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
    STATE(123), 10,
      sym_block_statement,
      sym_variable_declaration,
      sym_assignment,
      sym_memory_store,
      sym_shared_memory_store,
      sym_shared_memory_load,
      sym_if_statement,
      sym_while_statement,
      sym_return_statement,
      sym_function_call_statement,
  [321] = 17,
    ACTIONS(33), 1,
      anon_sym_LBRACE,
    ACTIONS(49), 1,
      anon_sym_AT,
    ACTIONS(158), 1,
      anon_sym_var,
    ACTIONS(166), 1,
      anon_sym_if,
    ACTIONS(168), 1,
      anon_sym_while,
    ACTIONS(170), 1,
      anon_sym_return,
    ACTIONS(172), 1,
      sym_identifier,
    ACTIONS(206), 1,
      anon_sym_RBRACE,
    STATE(180), 1,
      sym_block,
    STATE(181), 1,
      sym_function_call,
    STATE(193), 1,
      sym_ffi_function,
    STATE(10), 2,
      sym_statement,
      aux_sym_block_repeat1,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(160), 4,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
    ACTIONS(162), 4,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
    ACTIONS(164), 4,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
    STATE(123), 10,
      sym_block_statement,
      sym_variable_declaration,
      sym_assignment,
      sym_memory_store,
      sym_shared_memory_store,
      sym_shared_memory_load,
      sym_if_statement,
      sym_while_statement,
      sym_return_statement,
      sym_function_call_statement,
  [394] = 17,
    ACTIONS(33), 1,
      anon_sym_LBRACE,
    ACTIONS(49), 1,
      anon_sym_AT,
    ACTIONS(158), 1,
      anon_sym_var,
    ACTIONS(166), 1,
      anon_sym_if,
    ACTIONS(168), 1,
      anon_sym_while,
    ACTIONS(170), 1,
      anon_sym_return,
    ACTIONS(172), 1,
      sym_identifier,
    ACTIONS(208), 1,
      anon_sym_RBRACE,
    STATE(180), 1,
      sym_block,
    STATE(181), 1,
      sym_function_call,
    STATE(193), 1,
      sym_ffi_function,
    STATE(8), 2,
      sym_statement,
      aux_sym_block_repeat1,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(160), 4,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
    ACTIONS(162), 4,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
    ACTIONS(164), 4,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
    STATE(123), 10,
      sym_block_statement,
      sym_variable_declaration,
      sym_assignment,
      sym_memory_store,
      sym_shared_memory_store,
      sym_shared_memory_load,
      sym_if_statement,
      sym_while_statement,
      sym_return_statement,
      sym_function_call_statement,
  [467] = 17,
    ACTIONS(33), 1,
      anon_sym_LBRACE,
    ACTIONS(49), 1,
      anon_sym_AT,
    ACTIONS(158), 1,
      anon_sym_var,
    ACTIONS(166), 1,
      anon_sym_if,
    ACTIONS(168), 1,
      anon_sym_while,
    ACTIONS(170), 1,
      anon_sym_return,
    ACTIONS(172), 1,
      sym_identifier,
    ACTIONS(210), 1,
      anon_sym_RBRACE,
    STATE(180), 1,
      sym_block,
    STATE(181), 1,
      sym_function_call,
    STATE(193), 1,
      sym_ffi_function,
    STATE(8), 2,
      sym_statement,
      aux_sym_block_repeat1,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(160), 4,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
    ACTIONS(162), 4,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
    ACTIONS(164), 4,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
    STATE(123), 10,
      sym_block_statement,
      sym_variable_declaration,
      sym_assignment,
      sym_memory_store,
      sym_shared_memory_store,
      sym_shared_memory_load,
      sym_if_statement,
      sym_while_statement,
      sym_return_statement,
      sym_function_call_statement,
  [540] = 4,
    ACTIONS(212), 1,
      ts_builtin_sym_end,
    ACTIONS(218), 1,
      sym_preproc_arg,
    ACTIONS(214), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(216), 33,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      anon_sym_POUNDif,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_LBRACE,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      anon_sym_AT,
      sym_identifier,
  [587] = 4,
    ACTIONS(220), 1,
      ts_builtin_sym_end,
    ACTIONS(224), 1,
      sym_preproc_arg,
    ACTIONS(214), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(222), 33,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      anon_sym_POUNDif,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_LBRACE,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      anon_sym_AT,
      sym_identifier,
  [634] = 4,
    ACTIONS(226), 1,
      ts_builtin_sym_end,
    ACTIONS(230), 1,
      sym_preproc_arg,
    ACTIONS(214), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(228), 33,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      anon_sym_POUNDif,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_LBRACE,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      anon_sym_AT,
      sym_identifier,
  [681] = 17,
    ACTIONS(33), 1,
      anon_sym_LBRACE,
    ACTIONS(49), 1,
      anon_sym_AT,
    ACTIONS(158), 1,
      anon_sym_var,
    ACTIONS(166), 1,
      anon_sym_if,
    ACTIONS(168), 1,
      anon_sym_while,
    ACTIONS(170), 1,
      anon_sym_return,
    ACTIONS(172), 1,
      sym_identifier,
    ACTIONS(232), 1,
      anon_sym_RBRACE,
    STATE(180), 1,
      sym_block,
    STATE(181), 1,
      sym_function_call,
    STATE(193), 1,
      sym_ffi_function,
    STATE(11), 2,
      sym_statement,
      aux_sym_block_repeat1,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(160), 4,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
    ACTIONS(162), 4,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
    ACTIONS(164), 4,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
    STATE(123), 10,
      sym_block_statement,
      sym_variable_declaration,
      sym_assignment,
      sym_memory_store,
      sym_shared_memory_store,
      sym_shared_memory_load,
      sym_if_statement,
      sym_while_statement,
      sym_return_statement,
      sym_function_call_statement,
  [754] = 4,
    ACTIONS(238), 1,
      anon_sym_else,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(236), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(234), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [801] = 17,
    ACTIONS(33), 1,
      anon_sym_LBRACE,
    ACTIONS(49), 1,
      anon_sym_AT,
    ACTIONS(158), 1,
      anon_sym_var,
    ACTIONS(166), 1,
      anon_sym_if,
    ACTIONS(168), 1,
      anon_sym_while,
    ACTIONS(170), 1,
      anon_sym_return,
    ACTIONS(172), 1,
      sym_identifier,
    ACTIONS(240), 1,
      anon_sym_RBRACE,
    STATE(180), 1,
      sym_block,
    STATE(181), 1,
      sym_function_call,
    STATE(193), 1,
      sym_ffi_function,
    STATE(19), 2,
      sym_statement,
      aux_sym_block_repeat1,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(160), 4,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
    ACTIONS(162), 4,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
    ACTIONS(164), 4,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
    STATE(123), 10,
      sym_block_statement,
      sym_variable_declaration,
      sym_assignment,
      sym_memory_store,
      sym_shared_memory_store,
      sym_shared_memory_load,
      sym_if_statement,
      sym_while_statement,
      sym_return_statement,
      sym_function_call_statement,
  [874] = 17,
    ACTIONS(33), 1,
      anon_sym_LBRACE,
    ACTIONS(49), 1,
      anon_sym_AT,
    ACTIONS(158), 1,
      anon_sym_var,
    ACTIONS(166), 1,
      anon_sym_if,
    ACTIONS(168), 1,
      anon_sym_while,
    ACTIONS(170), 1,
      anon_sym_return,
    ACTIONS(172), 1,
      sym_identifier,
    ACTIONS(242), 1,
      anon_sym_RBRACE,
    STATE(180), 1,
      sym_block,
    STATE(181), 1,
      sym_function_call,
    STATE(193), 1,
      sym_ffi_function,
    STATE(8), 2,
      sym_statement,
      aux_sym_block_repeat1,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(160), 4,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
    ACTIONS(162), 4,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
    ACTIONS(164), 4,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
    STATE(123), 10,
      sym_block_statement,
      sym_variable_declaration,
      sym_assignment,
      sym_memory_store,
      sym_shared_memory_store,
      sym_shared_memory_load,
      sym_if_statement,
      sym_while_statement,
      sym_return_statement,
      sym_function_call_statement,
  [947] = 17,
    ACTIONS(33), 1,
      anon_sym_LBRACE,
    ACTIONS(49), 1,
      anon_sym_AT,
    ACTIONS(158), 1,
      anon_sym_var,
    ACTIONS(166), 1,
      anon_sym_if,
    ACTIONS(168), 1,
      anon_sym_while,
    ACTIONS(170), 1,
      anon_sym_return,
    ACTIONS(172), 1,
      sym_identifier,
    ACTIONS(244), 1,
      anon_sym_RBRACE,
    STATE(180), 1,
      sym_block,
    STATE(181), 1,
      sym_function_call,
    STATE(193), 1,
      sym_ffi_function,
    STATE(8), 2,
      sym_statement,
      aux_sym_block_repeat1,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(160), 4,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
    ACTIONS(162), 4,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
    ACTIONS(164), 4,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
    STATE(123), 10,
      sym_block_statement,
      sym_variable_declaration,
      sym_assignment,
      sym_memory_store,
      sym_shared_memory_store,
      sym_shared_memory_load,
      sym_if_statement,
      sym_while_statement,
      sym_return_statement,
      sym_function_call_statement,
  [1020] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(248), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(246), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [1064] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(252), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(250), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [1108] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(256), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(254), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [1152] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(150), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(148), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [1196] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(260), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(258), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [1240] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(264), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(262), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [1284] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(268), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(266), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [1328] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(272), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(270), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [1372] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(276), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(274), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [1416] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(280), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(278), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [1460] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(284), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(282), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [1504] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(288), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(286), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [1548] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(292), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(290), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [1592] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(296), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(294), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [1636] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(300), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(298), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [1680] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(304), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(302), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [1724] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(308), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(306), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [1768] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(312), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(310), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [1812] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(316), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(314), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [1856] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(320), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(318), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [1900] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(324), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(322), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [1944] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(328), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(326), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [1988] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(332), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(330), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [2032] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(336), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(334), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [2076] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(340), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(338), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [2120] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(344), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(342), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [2164] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(154), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(152), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [2208] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(348), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(346), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [2252] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(352), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(350), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [2296] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(356), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(354), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [2340] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(360), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(358), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [2384] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(364), 12,
      anon_sym_POUNDif,
      anon_sym_export,
      anon_sym_fun,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(362), 22,
      ts_builtin_sym_end,
      anon_sym_POUNDinclude,
      anon_sym_POUNDdefine,
      anon_sym_POUNDifdef,
      anon_sym_POUNDifndef,
      sym_preprocessor_else,
      anon_sym_POUNDelif,
      sym_preprocessor_endif,
      anon_sym_POUNDundef,
      anon_sym_POUNDpragma,
      anon_sym_POUNDerror,
      anon_sym_POUNDwarning,
      anon_sym_LBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [2428] = 4,
    ACTIONS(368), 1,
      anon_sym_LPAREN,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(366), 7,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(370), 20,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_LBRACE,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
      anon_sym_DOT,
  [2468] = 4,
    ACTIONS(376), 1,
      anon_sym_DOT,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(372), 7,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(374), 19,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_LBRACE,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
  [2507] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(378), 7,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(380), 20,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_LBRACE,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
      anon_sym_DOT,
  [2544] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(382), 7,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(384), 20,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_LBRACE,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
      anon_sym_DOT,
  [2581] = 7,
    ACTIONS(376), 1,
      anon_sym_DOT,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(390), 3,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
    ACTIONS(392), 3,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
    ACTIONS(386), 4,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(394), 4,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
    ACTIONS(388), 12,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_LBRACE,
      anon_sym_SEMI,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
  [2626] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(396), 7,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(398), 20,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_LBRACE,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
      anon_sym_DOT,
  [2663] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(400), 7,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(402), 20,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_LBRACE,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
      anon_sym_DOT,
  [2700] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(404), 7,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(406), 20,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_LBRACE,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
      anon_sym_DOT,
  [2737] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(408), 7,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(410), 20,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_LBRACE,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
      anon_sym_DOT,
  [2774] = 4,
    ACTIONS(376), 1,
      anon_sym_DOT,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(386), 7,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(388), 19,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_LBRACE,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
  [2813] = 15,
    ACTIONS(128), 1,
      anon_sym_LPAREN,
    ACTIONS(134), 1,
      anon_sym_lds,
    ACTIONS(138), 1,
      anon_sym_AT,
    ACTIONS(140), 1,
      sym_identifier,
    ACTIONS(412), 1,
      anon_sym_LT,
    ACTIONS(414), 1,
      anon_sym_RPAREN,
    ACTIONS(416), 1,
      anon_sym_BANG,
    ACTIONS(418), 1,
      sym_number,
    STATE(177), 1,
      sym_argument_list,
    STATE(193), 1,
      sym_ffi_function,
    ACTIONS(144), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(146), 2,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(136), 3,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
    STATE(67), 10,
      sym__expression,
      sym_parenthesized_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_memory_load,
      sym_struct_field_access,
      sym_function_call,
      sym_struct_literal,
      sym_boolean,
      sym_special_value,
  [2874] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(420), 7,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(422), 20,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_LBRACE,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
      anon_sym_DOT,
  [2911] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(424), 7,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(426), 20,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_LBRACE,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
      anon_sym_DOT,
  [2948] = 5,
    ACTIONS(376), 1,
      anon_sym_DOT,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(390), 3,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
    ACTIONS(386), 7,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(388), 16,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_LBRACE,
      anon_sym_SEMI,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
  [2989] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(428), 7,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(430), 20,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_LBRACE,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
      anon_sym_DOT,
  [3026] = 10,
    ACTIONS(376), 1,
      anon_sym_DOT,
    ACTIONS(434), 1,
      anon_sym_RPAREN,
    ACTIONS(436), 1,
      anon_sym_COMMA,
    STATE(156), 1,
      aux_sym_argument_list_repeat1,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(390), 3,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
    ACTIONS(392), 3,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
    ACTIONS(394), 4,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
    ACTIONS(432), 4,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(438), 8,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
  [3076] = 13,
    ACTIONS(128), 1,
      anon_sym_LPAREN,
    ACTIONS(134), 1,
      anon_sym_lds,
    ACTIONS(138), 1,
      anon_sym_AT,
    ACTIONS(140), 1,
      sym_identifier,
    ACTIONS(412), 1,
      anon_sym_LT,
    ACTIONS(416), 1,
      anon_sym_BANG,
    ACTIONS(440), 1,
      sym_number,
    STATE(193), 1,
      sym_ffi_function,
    ACTIONS(144), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(146), 2,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(136), 3,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
    STATE(61), 10,
      sym__expression,
      sym_parenthesized_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_memory_load,
      sym_struct_field_access,
      sym_function_call,
      sym_struct_literal,
      sym_boolean,
      sym_special_value,
  [3131] = 13,
    ACTIONS(128), 1,
      anon_sym_LPAREN,
    ACTIONS(134), 1,
      anon_sym_lds,
    ACTIONS(138), 1,
      anon_sym_AT,
    ACTIONS(140), 1,
      sym_identifier,
    ACTIONS(412), 1,
      anon_sym_LT,
    ACTIONS(416), 1,
      anon_sym_BANG,
    ACTIONS(442), 1,
      sym_number,
    STATE(193), 1,
      sym_ffi_function,
    ACTIONS(144), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(146), 2,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(136), 3,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
    STATE(91), 10,
      sym__expression,
      sym_parenthesized_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_memory_load,
      sym_struct_field_access,
      sym_function_call,
      sym_struct_literal,
      sym_boolean,
      sym_special_value,
  [3186] = 8,
    ACTIONS(376), 1,
      anon_sym_DOT,
    ACTIONS(444), 2,
      anon_sym_RPAREN,
      anon_sym_COMMA,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(390), 3,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
    ACTIONS(392), 3,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
    ACTIONS(394), 4,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
    ACTIONS(432), 4,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(438), 8,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
  [3231] = 13,
    ACTIONS(128), 1,
      anon_sym_LPAREN,
    ACTIONS(134), 1,
      anon_sym_lds,
    ACTIONS(138), 1,
      anon_sym_AT,
    ACTIONS(140), 1,
      sym_identifier,
    ACTIONS(412), 1,
      anon_sym_LT,
    ACTIONS(416), 1,
      anon_sym_BANG,
    ACTIONS(446), 1,
      sym_number,
    STATE(193), 1,
      sym_ffi_function,
    ACTIONS(144), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(146), 2,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(136), 3,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
    STATE(116), 10,
      sym__expression,
      sym_parenthesized_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_memory_load,
      sym_struct_field_access,
      sym_function_call,
      sym_struct_literal,
      sym_boolean,
      sym_special_value,
  [3286] = 9,
    ACTIONS(33), 1,
      anon_sym_LBRACE,
    ACTIONS(376), 1,
      anon_sym_DOT,
    STATE(16), 1,
      sym_block,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(390), 3,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
    ACTIONS(392), 3,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
    ACTIONS(394), 4,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
    ACTIONS(432), 4,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(438), 8,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
  [3333] = 13,
    ACTIONS(128), 1,
      anon_sym_LPAREN,
    ACTIONS(134), 1,
      anon_sym_lds,
    ACTIONS(138), 1,
      anon_sym_AT,
    ACTIONS(140), 1,
      sym_identifier,
    ACTIONS(412), 1,
      anon_sym_LT,
    ACTIONS(416), 1,
      anon_sym_BANG,
    ACTIONS(448), 1,
      sym_number,
    STATE(193), 1,
      sym_ffi_function,
    ACTIONS(144), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(146), 2,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(136), 3,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
    STATE(102), 10,
      sym__expression,
      sym_parenthesized_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_memory_load,
      sym_struct_field_access,
      sym_function_call,
      sym_struct_literal,
      sym_boolean,
      sym_special_value,
  [3388] = 9,
    ACTIONS(376), 1,
      anon_sym_DOT,
    ACTIONS(450), 1,
      anon_sym_LBRACE,
    STATE(32), 1,
      sym_block,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(390), 3,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
    ACTIONS(392), 3,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
    ACTIONS(394), 4,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
    ACTIONS(432), 4,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(438), 8,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
  [3435] = 13,
    ACTIONS(128), 1,
      anon_sym_LPAREN,
    ACTIONS(134), 1,
      anon_sym_lds,
    ACTIONS(138), 1,
      anon_sym_AT,
    ACTIONS(140), 1,
      sym_identifier,
    ACTIONS(412), 1,
      anon_sym_LT,
    ACTIONS(416), 1,
      anon_sym_BANG,
    ACTIONS(452), 1,
      sym_number,
    STATE(193), 1,
      sym_ffi_function,
    ACTIONS(144), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(146), 2,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(136), 3,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
    STATE(117), 10,
      sym__expression,
      sym_parenthesized_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_memory_load,
      sym_struct_field_access,
      sym_function_call,
      sym_struct_literal,
      sym_boolean,
      sym_special_value,
  [3490] = 13,
    ACTIONS(128), 1,
      anon_sym_LPAREN,
    ACTIONS(134), 1,
      anon_sym_lds,
    ACTIONS(138), 1,
      anon_sym_AT,
    ACTIONS(140), 1,
      sym_identifier,
    ACTIONS(412), 1,
      anon_sym_LT,
    ACTIONS(416), 1,
      anon_sym_BANG,
    ACTIONS(454), 1,
      sym_number,
    STATE(193), 1,
      sym_ffi_function,
    ACTIONS(144), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(146), 2,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(136), 3,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
    STATE(103), 10,
      sym__expression,
      sym_parenthesized_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_memory_load,
      sym_struct_field_access,
      sym_function_call,
      sym_struct_literal,
      sym_boolean,
      sym_special_value,
  [3545] = 13,
    ACTIONS(128), 1,
      anon_sym_LPAREN,
    ACTIONS(134), 1,
      anon_sym_lds,
    ACTIONS(138), 1,
      anon_sym_AT,
    ACTIONS(140), 1,
      sym_identifier,
    ACTIONS(412), 1,
      anon_sym_LT,
    ACTIONS(416), 1,
      anon_sym_BANG,
    ACTIONS(456), 1,
      sym_number,
    STATE(193), 1,
      sym_ffi_function,
    ACTIONS(144), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(146), 2,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(136), 3,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
    STATE(104), 10,
      sym__expression,
      sym_parenthesized_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_memory_load,
      sym_struct_field_access,
      sym_function_call,
      sym_struct_literal,
      sym_boolean,
      sym_special_value,
  [3600] = 13,
    ACTIONS(128), 1,
      anon_sym_LPAREN,
    ACTIONS(134), 1,
      anon_sym_lds,
    ACTIONS(138), 1,
      anon_sym_AT,
    ACTIONS(140), 1,
      sym_identifier,
    ACTIONS(412), 1,
      anon_sym_LT,
    ACTIONS(416), 1,
      anon_sym_BANG,
    ACTIONS(458), 1,
      sym_number,
    STATE(193), 1,
      sym_ffi_function,
    ACTIONS(144), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(146), 2,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(136), 3,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
    STATE(54), 10,
      sym__expression,
      sym_parenthesized_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_memory_load,
      sym_struct_field_access,
      sym_function_call,
      sym_struct_literal,
      sym_boolean,
      sym_special_value,
  [3655] = 13,
    ACTIONS(128), 1,
      anon_sym_LPAREN,
    ACTIONS(134), 1,
      anon_sym_lds,
    ACTIONS(138), 1,
      anon_sym_AT,
    ACTIONS(140), 1,
      sym_identifier,
    ACTIONS(412), 1,
      anon_sym_LT,
    ACTIONS(416), 1,
      anon_sym_BANG,
    ACTIONS(460), 1,
      sym_number,
    STATE(193), 1,
      sym_ffi_function,
    ACTIONS(144), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(146), 2,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(136), 3,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
    STATE(107), 10,
      sym__expression,
      sym_parenthesized_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_memory_load,
      sym_struct_field_access,
      sym_function_call,
      sym_struct_literal,
      sym_boolean,
      sym_special_value,
  [3710] = 13,
    ACTIONS(128), 1,
      anon_sym_LPAREN,
    ACTIONS(134), 1,
      anon_sym_lds,
    ACTIONS(138), 1,
      anon_sym_AT,
    ACTIONS(140), 1,
      sym_identifier,
    ACTIONS(412), 1,
      anon_sym_LT,
    ACTIONS(416), 1,
      anon_sym_BANG,
    ACTIONS(462), 1,
      sym_number,
    STATE(193), 1,
      sym_ffi_function,
    ACTIONS(144), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(146), 2,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(136), 3,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
    STATE(111), 10,
      sym__expression,
      sym_parenthesized_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_memory_load,
      sym_struct_field_access,
      sym_function_call,
      sym_struct_literal,
      sym_boolean,
      sym_special_value,
  [3765] = 13,
    ACTIONS(128), 1,
      anon_sym_LPAREN,
    ACTIONS(134), 1,
      anon_sym_lds,
    ACTIONS(138), 1,
      anon_sym_AT,
    ACTIONS(140), 1,
      sym_identifier,
    ACTIONS(412), 1,
      anon_sym_LT,
    ACTIONS(416), 1,
      anon_sym_BANG,
    ACTIONS(464), 1,
      sym_number,
    STATE(193), 1,
      sym_ffi_function,
    ACTIONS(144), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(146), 2,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(136), 3,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
    STATE(53), 10,
      sym__expression,
      sym_parenthesized_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_memory_load,
      sym_struct_field_access,
      sym_function_call,
      sym_struct_literal,
      sym_boolean,
      sym_special_value,
  [3820] = 10,
    ACTIONS(376), 1,
      anon_sym_DOT,
    ACTIONS(466), 1,
      anon_sym_GT,
    ACTIONS(468), 1,
      anon_sym_COMMA,
    STATE(152), 1,
      aux_sym_argument_list_repeat1,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(390), 3,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
    ACTIONS(392), 3,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
    ACTIONS(432), 3,
      anon_sym_LT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(394), 4,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
    ACTIONS(438), 8,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
  [3869] = 13,
    ACTIONS(128), 1,
      anon_sym_LPAREN,
    ACTIONS(134), 1,
      anon_sym_lds,
    ACTIONS(138), 1,
      anon_sym_AT,
    ACTIONS(140), 1,
      sym_identifier,
    ACTIONS(412), 1,
      anon_sym_LT,
    ACTIONS(416), 1,
      anon_sym_BANG,
    ACTIONS(470), 1,
      sym_number,
    STATE(193), 1,
      sym_ffi_function,
    ACTIONS(144), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(146), 2,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(136), 3,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
    STATE(105), 10,
      sym__expression,
      sym_parenthesized_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_memory_load,
      sym_struct_field_access,
      sym_function_call,
      sym_struct_literal,
      sym_boolean,
      sym_special_value,
  [3924] = 13,
    ACTIONS(128), 1,
      anon_sym_LPAREN,
    ACTIONS(134), 1,
      anon_sym_lds,
    ACTIONS(138), 1,
      anon_sym_AT,
    ACTIONS(140), 1,
      sym_identifier,
    ACTIONS(412), 1,
      anon_sym_LT,
    ACTIONS(416), 1,
      anon_sym_BANG,
    ACTIONS(472), 1,
      sym_number,
    STATE(193), 1,
      sym_ffi_function,
    ACTIONS(144), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(146), 2,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(136), 3,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
    STATE(113), 10,
      sym__expression,
      sym_parenthesized_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_memory_load,
      sym_struct_field_access,
      sym_function_call,
      sym_struct_literal,
      sym_boolean,
      sym_special_value,
  [3979] = 13,
    ACTIONS(128), 1,
      anon_sym_LPAREN,
    ACTIONS(134), 1,
      anon_sym_lds,
    ACTIONS(138), 1,
      anon_sym_AT,
    ACTIONS(140), 1,
      sym_identifier,
    ACTIONS(412), 1,
      anon_sym_LT,
    ACTIONS(416), 1,
      anon_sym_BANG,
    ACTIONS(474), 1,
      sym_number,
    STATE(193), 1,
      sym_ffi_function,
    ACTIONS(144), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(146), 2,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(136), 3,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
    STATE(55), 10,
      sym__expression,
      sym_parenthesized_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_memory_load,
      sym_struct_field_access,
      sym_function_call,
      sym_struct_literal,
      sym_boolean,
      sym_special_value,
  [4034] = 13,
    ACTIONS(128), 1,
      anon_sym_LPAREN,
    ACTIONS(134), 1,
      anon_sym_lds,
    ACTIONS(138), 1,
      anon_sym_AT,
    ACTIONS(140), 1,
      sym_identifier,
    ACTIONS(412), 1,
      anon_sym_LT,
    ACTIONS(416), 1,
      anon_sym_BANG,
    ACTIONS(476), 1,
      sym_number,
    STATE(193), 1,
      sym_ffi_function,
    ACTIONS(144), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(146), 2,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(136), 3,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
    STATE(82), 10,
      sym__expression,
      sym_parenthesized_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_memory_load,
      sym_struct_field_access,
      sym_function_call,
      sym_struct_literal,
      sym_boolean,
      sym_special_value,
  [4089] = 13,
    ACTIONS(128), 1,
      anon_sym_LPAREN,
    ACTIONS(134), 1,
      anon_sym_lds,
    ACTIONS(138), 1,
      anon_sym_AT,
    ACTIONS(140), 1,
      sym_identifier,
    ACTIONS(142), 1,
      sym_number,
    ACTIONS(412), 1,
      anon_sym_LT,
    ACTIONS(416), 1,
      anon_sym_BANG,
    STATE(193), 1,
      sym_ffi_function,
    ACTIONS(144), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(146), 2,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(136), 3,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
    STATE(56), 10,
      sym__expression,
      sym_parenthesized_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_memory_load,
      sym_struct_field_access,
      sym_function_call,
      sym_struct_literal,
      sym_boolean,
      sym_special_value,
  [4144] = 13,
    ACTIONS(128), 1,
      anon_sym_LPAREN,
    ACTIONS(134), 1,
      anon_sym_lds,
    ACTIONS(138), 1,
      anon_sym_AT,
    ACTIONS(140), 1,
      sym_identifier,
    ACTIONS(412), 1,
      anon_sym_LT,
    ACTIONS(416), 1,
      anon_sym_BANG,
    ACTIONS(478), 1,
      sym_number,
    STATE(193), 1,
      sym_ffi_function,
    ACTIONS(144), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(146), 2,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(136), 3,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
    STATE(109), 10,
      sym__expression,
      sym_parenthesized_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_memory_load,
      sym_struct_field_access,
      sym_function_call,
      sym_struct_literal,
      sym_boolean,
      sym_special_value,
  [4199] = 13,
    ACTIONS(128), 1,
      anon_sym_LPAREN,
    ACTIONS(134), 1,
      anon_sym_lds,
    ACTIONS(138), 1,
      anon_sym_AT,
    ACTIONS(140), 1,
      sym_identifier,
    ACTIONS(412), 1,
      anon_sym_LT,
    ACTIONS(416), 1,
      anon_sym_BANG,
    ACTIONS(480), 1,
      sym_number,
    STATE(193), 1,
      sym_ffi_function,
    ACTIONS(144), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(146), 2,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(136), 3,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
    STATE(106), 10,
      sym__expression,
      sym_parenthesized_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_memory_load,
      sym_struct_field_access,
      sym_function_call,
      sym_struct_literal,
      sym_boolean,
      sym_special_value,
  [4254] = 13,
    ACTIONS(128), 1,
      anon_sym_LPAREN,
    ACTIONS(134), 1,
      anon_sym_lds,
    ACTIONS(138), 1,
      anon_sym_AT,
    ACTIONS(140), 1,
      sym_identifier,
    ACTIONS(412), 1,
      anon_sym_LT,
    ACTIONS(416), 1,
      anon_sym_BANG,
    ACTIONS(482), 1,
      sym_number,
    STATE(193), 1,
      sym_ffi_function,
    ACTIONS(144), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(146), 2,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(136), 3,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
    STATE(65), 10,
      sym__expression,
      sym_parenthesized_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_memory_load,
      sym_struct_field_access,
      sym_function_call,
      sym_struct_literal,
      sym_boolean,
      sym_special_value,
  [4309] = 9,
    ACTIONS(376), 1,
      anon_sym_DOT,
    ACTIONS(484), 1,
      anon_sym_LBRACE,
    STATE(120), 1,
      sym_block,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(390), 3,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
    ACTIONS(392), 3,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
    ACTIONS(394), 4,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
    ACTIONS(432), 4,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(438), 8,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
  [4356] = 9,
    ACTIONS(376), 1,
      anon_sym_DOT,
    ACTIONS(486), 1,
      anon_sym_LBRACE,
    STATE(131), 1,
      sym_block,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(390), 3,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
    ACTIONS(392), 3,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
    ACTIONS(394), 4,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
    ACTIONS(432), 4,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(438), 8,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
  [4403] = 13,
    ACTIONS(128), 1,
      anon_sym_LPAREN,
    ACTIONS(134), 1,
      anon_sym_lds,
    ACTIONS(138), 1,
      anon_sym_AT,
    ACTIONS(140), 1,
      sym_identifier,
    ACTIONS(412), 1,
      anon_sym_LT,
    ACTIONS(416), 1,
      anon_sym_BANG,
    ACTIONS(488), 1,
      sym_number,
    STATE(193), 1,
      sym_ffi_function,
    ACTIONS(144), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(146), 2,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(136), 3,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
    STATE(112), 10,
      sym__expression,
      sym_parenthesized_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_memory_load,
      sym_struct_field_access,
      sym_function_call,
      sym_struct_literal,
      sym_boolean,
      sym_special_value,
  [4458] = 13,
    ACTIONS(128), 1,
      anon_sym_LPAREN,
    ACTIONS(134), 1,
      anon_sym_lds,
    ACTIONS(138), 1,
      anon_sym_AT,
    ACTIONS(140), 1,
      sym_identifier,
    ACTIONS(412), 1,
      anon_sym_LT,
    ACTIONS(416), 1,
      anon_sym_BANG,
    ACTIONS(490), 1,
      sym_number,
    STATE(193), 1,
      sym_ffi_function,
    ACTIONS(144), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(146), 2,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(136), 3,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
    STATE(110), 10,
      sym__expression,
      sym_parenthesized_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_memory_load,
      sym_struct_field_access,
      sym_function_call,
      sym_struct_literal,
      sym_boolean,
      sym_special_value,
  [4513] = 13,
    ACTIONS(128), 1,
      anon_sym_LPAREN,
    ACTIONS(134), 1,
      anon_sym_lds,
    ACTIONS(138), 1,
      anon_sym_AT,
    ACTIONS(140), 1,
      sym_identifier,
    ACTIONS(412), 1,
      anon_sym_LT,
    ACTIONS(416), 1,
      anon_sym_BANG,
    ACTIONS(492), 1,
      sym_number,
    STATE(193), 1,
      sym_ffi_function,
    ACTIONS(144), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(146), 2,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(136), 3,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
    STATE(92), 10,
      sym__expression,
      sym_parenthesized_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_memory_load,
      sym_struct_field_access,
      sym_function_call,
      sym_struct_literal,
      sym_boolean,
      sym_special_value,
  [4568] = 13,
    ACTIONS(128), 1,
      anon_sym_LPAREN,
    ACTIONS(134), 1,
      anon_sym_lds,
    ACTIONS(138), 1,
      anon_sym_AT,
    ACTIONS(140), 1,
      sym_identifier,
    ACTIONS(412), 1,
      anon_sym_LT,
    ACTIONS(416), 1,
      anon_sym_BANG,
    ACTIONS(494), 1,
      sym_number,
    STATE(193), 1,
      sym_ffi_function,
    ACTIONS(144), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(146), 2,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(136), 3,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
    STATE(114), 10,
      sym__expression,
      sym_parenthesized_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_memory_load,
      sym_struct_field_access,
      sym_function_call,
      sym_struct_literal,
      sym_boolean,
      sym_special_value,
  [4623] = 13,
    ACTIONS(128), 1,
      anon_sym_LPAREN,
    ACTIONS(134), 1,
      anon_sym_lds,
    ACTIONS(138), 1,
      anon_sym_AT,
    ACTIONS(140), 1,
      sym_identifier,
    ACTIONS(412), 1,
      anon_sym_LT,
    ACTIONS(416), 1,
      anon_sym_BANG,
    ACTIONS(496), 1,
      sym_number,
    STATE(193), 1,
      sym_ffi_function,
    ACTIONS(144), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(146), 2,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(136), 3,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
    STATE(70), 10,
      sym__expression,
      sym_parenthesized_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_memory_load,
      sym_struct_field_access,
      sym_function_call,
      sym_struct_literal,
      sym_boolean,
      sym_special_value,
  [4678] = 13,
    ACTIONS(128), 1,
      anon_sym_LPAREN,
    ACTIONS(134), 1,
      anon_sym_lds,
    ACTIONS(138), 1,
      anon_sym_AT,
    ACTIONS(140), 1,
      sym_identifier,
    ACTIONS(412), 1,
      anon_sym_LT,
    ACTIONS(416), 1,
      anon_sym_BANG,
    ACTIONS(498), 1,
      sym_number,
    STATE(193), 1,
      sym_ffi_function,
    ACTIONS(144), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(146), 2,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(136), 3,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
    STATE(115), 10,
      sym__expression,
      sym_parenthesized_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_memory_load,
      sym_struct_field_access,
      sym_function_call,
      sym_struct_literal,
      sym_boolean,
      sym_special_value,
  [4733] = 13,
    ACTIONS(128), 1,
      anon_sym_LPAREN,
    ACTIONS(134), 1,
      anon_sym_lds,
    ACTIONS(138), 1,
      anon_sym_AT,
    ACTIONS(140), 1,
      sym_identifier,
    ACTIONS(412), 1,
      anon_sym_LT,
    ACTIONS(416), 1,
      anon_sym_BANG,
    ACTIONS(500), 1,
      sym_number,
    STATE(193), 1,
      sym_ffi_function,
    ACTIONS(144), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(146), 2,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(136), 3,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
    STATE(72), 10,
      sym__expression,
      sym_parenthesized_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_memory_load,
      sym_struct_field_access,
      sym_function_call,
      sym_struct_literal,
      sym_boolean,
      sym_special_value,
  [4788] = 13,
    ACTIONS(128), 1,
      anon_sym_LPAREN,
    ACTIONS(134), 1,
      anon_sym_lds,
    ACTIONS(138), 1,
      anon_sym_AT,
    ACTIONS(140), 1,
      sym_identifier,
    ACTIONS(412), 1,
      anon_sym_LT,
    ACTIONS(416), 1,
      anon_sym_BANG,
    ACTIONS(502), 1,
      sym_number,
    STATE(193), 1,
      sym_ffi_function,
    ACTIONS(144), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(146), 2,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(136), 3,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
    STATE(74), 10,
      sym__expression,
      sym_parenthesized_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_memory_load,
      sym_struct_field_access,
      sym_function_call,
      sym_struct_literal,
      sym_boolean,
      sym_special_value,
  [4843] = 13,
    ACTIONS(128), 1,
      anon_sym_LPAREN,
    ACTIONS(134), 1,
      anon_sym_lds,
    ACTIONS(138), 1,
      anon_sym_AT,
    ACTIONS(140), 1,
      sym_identifier,
    ACTIONS(412), 1,
      anon_sym_LT,
    ACTIONS(416), 1,
      anon_sym_BANG,
    ACTIONS(504), 1,
      sym_number,
    STATE(193), 1,
      sym_ffi_function,
    ACTIONS(144), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(146), 2,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(136), 3,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
    STATE(108), 10,
      sym__expression,
      sym_parenthesized_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_memory_load,
      sym_struct_field_access,
      sym_function_call,
      sym_struct_literal,
      sym_boolean,
      sym_special_value,
  [4898] = 8,
    ACTIONS(376), 1,
      anon_sym_DOT,
    ACTIONS(506), 1,
      anon_sym_SEMI,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(390), 3,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
    ACTIONS(392), 3,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
    ACTIONS(394), 4,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
    ACTIONS(432), 4,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(438), 8,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
  [4942] = 8,
    ACTIONS(376), 1,
      anon_sym_DOT,
    ACTIONS(508), 1,
      anon_sym_SEMI,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(390), 3,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
    ACTIONS(392), 3,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
    ACTIONS(394), 4,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
    ACTIONS(432), 4,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(438), 8,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
  [4986] = 8,
    ACTIONS(376), 1,
      anon_sym_DOT,
    ACTIONS(510), 1,
      anon_sym_SEMI,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(390), 3,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
    ACTIONS(392), 3,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
    ACTIONS(394), 4,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
    ACTIONS(432), 4,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(438), 8,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
  [5030] = 9,
    ACTIONS(376), 1,
      anon_sym_DOT,
    ACTIONS(444), 1,
      anon_sym_COMMA,
    ACTIONS(512), 1,
      anon_sym_GT,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(390), 3,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
    ACTIONS(392), 3,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
    ACTIONS(432), 3,
      anon_sym_LT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(394), 4,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
    ACTIONS(438), 8,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
  [5076] = 8,
    ACTIONS(376), 1,
      anon_sym_DOT,
    ACTIONS(515), 1,
      anon_sym_SEMI,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(390), 3,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
    ACTIONS(392), 3,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
    ACTIONS(394), 4,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
    ACTIONS(432), 4,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(438), 8,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
  [5120] = 8,
    ACTIONS(376), 1,
      anon_sym_DOT,
    ACTIONS(517), 1,
      anon_sym_SEMI,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(390), 3,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
    ACTIONS(392), 3,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
    ACTIONS(394), 4,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
    ACTIONS(432), 4,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(438), 8,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
  [5164] = 8,
    ACTIONS(376), 1,
      anon_sym_DOT,
    ACTIONS(519), 1,
      anon_sym_SEMI,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(390), 3,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
    ACTIONS(392), 3,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
    ACTIONS(394), 4,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
    ACTIONS(432), 4,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(438), 8,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
  [5208] = 8,
    ACTIONS(376), 1,
      anon_sym_DOT,
    ACTIONS(521), 1,
      anon_sym_SEMI,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(390), 3,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
    ACTIONS(392), 3,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
    ACTIONS(394), 4,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
    ACTIONS(432), 4,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(438), 8,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
  [5252] = 8,
    ACTIONS(376), 1,
      anon_sym_DOT,
    ACTIONS(523), 1,
      anon_sym_SEMI,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(390), 3,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
    ACTIONS(392), 3,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
    ACTIONS(394), 4,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
    ACTIONS(432), 4,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(438), 8,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
  [5296] = 8,
    ACTIONS(376), 1,
      anon_sym_DOT,
    ACTIONS(525), 1,
      anon_sym_SEMI,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(390), 3,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
    ACTIONS(392), 3,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
    ACTIONS(394), 4,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
    ACTIONS(432), 4,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(438), 8,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
  [5340] = 8,
    ACTIONS(376), 1,
      anon_sym_DOT,
    ACTIONS(527), 1,
      anon_sym_SEMI,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(390), 3,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
    ACTIONS(392), 3,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
    ACTIONS(394), 4,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
    ACTIONS(432), 4,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(438), 8,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
  [5384] = 8,
    ACTIONS(376), 1,
      anon_sym_DOT,
    ACTIONS(529), 1,
      anon_sym_RPAREN,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(390), 3,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
    ACTIONS(392), 3,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
    ACTIONS(394), 4,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
    ACTIONS(432), 4,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(438), 8,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
  [5428] = 8,
    ACTIONS(376), 1,
      anon_sym_DOT,
    ACTIONS(531), 1,
      anon_sym_COMMA,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(390), 3,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
    ACTIONS(392), 3,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
    ACTIONS(394), 4,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
    ACTIONS(432), 4,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(438), 8,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
  [5472] = 8,
    ACTIONS(376), 1,
      anon_sym_DOT,
    ACTIONS(533), 1,
      anon_sym_COMMA,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(390), 3,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
    ACTIONS(392), 3,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
    ACTIONS(394), 4,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
    ACTIONS(432), 4,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(438), 8,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
  [5516] = 8,
    ACTIONS(376), 1,
      anon_sym_DOT,
    ACTIONS(535), 1,
      anon_sym_COMMA,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(390), 3,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
    ACTIONS(392), 3,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
    ACTIONS(394), 4,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
    ACTIONS(432), 4,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(438), 8,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
  [5560] = 8,
    ACTIONS(376), 1,
      anon_sym_DOT,
    ACTIONS(537), 1,
      anon_sym_COMMA,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(390), 3,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
    ACTIONS(392), 3,
      anon_sym_AMP,
      anon_sym_PIPE,
      anon_sym_GT_GT,
    ACTIONS(394), 4,
      anon_sym_CARET,
      anon_sym_LT_LT,
      anon_sym_GT_GT_GT,
      anon_sym_POUND_GT_GT,
    ACTIONS(432), 4,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
    ACTIONS(438), 8,
      anon_sym_AMP_AMP,
      anon_sym_PIPE_PIPE,
      anon_sym_EQ_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ_PLUS,
      anon_sym_GT_EQ_PLUS,
      anon_sym_LT_PLUS,
      anon_sym_GT_PLUS,
  [5604] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(150), 10,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_else,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(148), 11,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [5635] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(154), 10,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_else,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(152), 11,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [5666] = 4,
    ACTIONS(539), 1,
      anon_sym_else,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(236), 9,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(234), 11,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [5699] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(344), 9,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(342), 11,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [5729] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(284), 9,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(282), 11,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [5759] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(280), 9,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(278), 11,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [5789] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(154), 9,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(152), 11,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [5819] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(300), 9,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(298), 11,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [5849] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(360), 9,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(358), 11,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [5879] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(340), 9,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(338), 11,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [5909] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(252), 9,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(250), 11,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [5939] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(272), 9,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(270), 11,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [5969] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(260), 9,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(258), 11,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [5999] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(292), 9,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(290), 11,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [6029] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(288), 9,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(286), 11,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [6059] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(256), 9,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(254), 11,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [6089] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(150), 9,
      anon_sym_var,
      anon_sym_st,
      anon_sym_st8,
      anon_sym_st16,
      anon_sym_st32,
      anon_sym_if,
      anon_sym_while,
      anon_sym_return,
      sym_identifier,
    ACTIONS(148), 11,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_BANGstw,
      anon_sym_BANGst8,
      anon_sym_BANGst16,
      anon_sym_BANGst32,
      anon_sym_BANGldw,
      anon_sym_BANGld8,
      anon_sym_BANGld16,
      anon_sym_BANGld32,
      anon_sym_AT,
  [6119] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(541), 6,
      anon_sym_LT,
      anon_sym_LPAREN,
      anon_sym_BANG,
      sym_number,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(543), 8,
      anon_sym_lds,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
      anon_sym_AT,
      sym_identifier,
      anon_sym_true,
      anon_sym_false,
  [6143] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(545), 6,
      anon_sym_LT,
      anon_sym_LPAREN,
      anon_sym_BANG,
      sym_number,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(547), 8,
      anon_sym_lds,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
      anon_sym_AT,
      sym_identifier,
      anon_sym_true,
      anon_sym_false,
  [6167] = 3,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(549), 6,
      anon_sym_LT,
      anon_sym_LPAREN,
      anon_sym_BANG,
      sym_number,
      anon_sym_ATbase,
      anon_sym_ATbiw,
    ACTIONS(551), 8,
      anon_sym_lds,
      anon_sym_ld8,
      anon_sym_ld16,
      anon_sym_ld32,
      anon_sym_AT,
      sym_identifier,
      anon_sym_true,
      anon_sym_false,
  [6191] = 8,
    ACTIONS(553), 1,
      anon_sym_RPAREN,
    ACTIONS(555), 1,
      anon_sym_LBRACE,
    ACTIONS(557), 1,
      sym_number,
    STATE(163), 1,
      sym_struct_shape,
    STATE(164), 1,
      sym_parameter,
    STATE(204), 1,
      sym_shape,
    STATE(211), 1,
      sym_parameter_list,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6218] = 8,
    ACTIONS(555), 1,
      anon_sym_LBRACE,
    ACTIONS(557), 1,
      sym_number,
    ACTIONS(559), 1,
      anon_sym_RPAREN,
    STATE(163), 1,
      sym_struct_shape,
    STATE(164), 1,
      sym_parameter,
    STATE(202), 1,
      sym_parameter_list,
    STATE(204), 1,
      sym_shape,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6245] = 6,
    ACTIONS(555), 1,
      anon_sym_LBRACE,
    ACTIONS(557), 1,
      sym_number,
    STATE(163), 1,
      sym_struct_shape,
    STATE(169), 1,
      sym_parameter,
    STATE(204), 1,
      sym_shape,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6266] = 6,
    ACTIONS(555), 1,
      anon_sym_LBRACE,
    ACTIONS(557), 1,
      sym_number,
    ACTIONS(561), 1,
      sym_identifier,
    STATE(163), 1,
      sym_struct_shape,
    STATE(179), 1,
      sym_shape,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6287] = 6,
    ACTIONS(555), 1,
      anon_sym_LBRACE,
    ACTIONS(557), 1,
      sym_number,
    ACTIONS(563), 1,
      sym_identifier,
    STATE(163), 1,
      sym_struct_shape,
    STATE(221), 1,
      sym_shape,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6308] = 5,
    ACTIONS(555), 1,
      anon_sym_LBRACE,
    ACTIONS(557), 1,
      sym_number,
    STATE(155), 1,
      sym_shape,
    STATE(163), 1,
      sym_struct_shape,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6326] = 5,
    ACTIONS(555), 1,
      anon_sym_LBRACE,
    ACTIONS(557), 1,
      sym_number,
    STATE(163), 1,
      sym_struct_shape,
    STATE(167), 1,
      sym_shape,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6344] = 5,
    ACTIONS(555), 1,
      anon_sym_LBRACE,
    ACTIONS(557), 1,
      sym_number,
    STATE(161), 1,
      sym_shape,
    STATE(163), 1,
      sym_struct_shape,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6362] = 4,
    ACTIONS(565), 1,
      anon_sym_DQUOTE,
    STATE(149), 1,
      aux_sym_string_literal_repeat1,
    ACTIONS(567), 2,
      aux_sym_string_literal_token1,
      aux_sym_string_literal_token2,
    ACTIONS(214), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6378] = 4,
    ACTIONS(569), 1,
      anon_sym_DQUOTE,
    STATE(146), 1,
      aux_sym_string_literal_repeat1,
    ACTIONS(571), 2,
      aux_sym_string_literal_token1,
      aux_sym_string_literal_token2,
    ACTIONS(214), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6394] = 5,
    ACTIONS(573), 1,
      anon_sym_LBRACE,
    ACTIONS(575), 1,
      sym_number,
    STATE(85), 1,
      sym_shape,
    STATE(137), 1,
      sym_struct_shape,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6412] = 4,
    ACTIONS(577), 1,
      anon_sym_DQUOTE,
    STATE(149), 1,
      aux_sym_string_literal_repeat1,
    ACTIONS(579), 2,
      aux_sym_string_literal_token1,
      aux_sym_string_literal_token2,
    ACTIONS(214), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6428] = 4,
    ACTIONS(582), 1,
      anon_sym_RPAREN,
    ACTIONS(584), 1,
      anon_sym_COMMA,
    STATE(153), 1,
      aux_sym_parameter_list_repeat1,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6443] = 2,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(541), 3,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      sym_identifier,
  [6454] = 4,
    ACTIONS(468), 1,
      anon_sym_COMMA,
    ACTIONS(586), 1,
      anon_sym_GT,
    STATE(160), 1,
      aux_sym_argument_list_repeat1,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6469] = 4,
    ACTIONS(588), 1,
      anon_sym_RPAREN,
    ACTIONS(590), 1,
      anon_sym_COMMA,
    STATE(153), 1,
      aux_sym_parameter_list_repeat1,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6484] = 4,
    ACTIONS(593), 1,
      anon_sym_COMMA,
    ACTIONS(595), 1,
      anon_sym_RBRACE,
    STATE(165), 1,
      aux_sym_struct_shape_repeat1,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6499] = 4,
    ACTIONS(593), 1,
      anon_sym_COMMA,
    ACTIONS(597), 1,
      anon_sym_RBRACE,
    STATE(159), 1,
      aux_sym_struct_shape_repeat1,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6514] = 4,
    ACTIONS(436), 1,
      anon_sym_COMMA,
    ACTIONS(599), 1,
      anon_sym_RPAREN,
    STATE(158), 1,
      aux_sym_argument_list_repeat1,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6529] = 4,
    ACTIONS(601), 1,
      anon_sym_LT,
    ACTIONS(603), 1,
      anon_sym_DQUOTE,
    STATE(20), 1,
      sym_string_literal,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6544] = 4,
    ACTIONS(444), 1,
      anon_sym_RPAREN,
    ACTIONS(605), 1,
      anon_sym_COMMA,
    STATE(158), 1,
      aux_sym_argument_list_repeat1,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6559] = 4,
    ACTIONS(593), 1,
      anon_sym_COMMA,
    ACTIONS(608), 1,
      anon_sym_RBRACE,
    STATE(165), 1,
      aux_sym_struct_shape_repeat1,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6574] = 4,
    ACTIONS(444), 1,
      anon_sym_GT,
    ACTIONS(610), 1,
      anon_sym_COMMA,
    STATE(160), 1,
      aux_sym_argument_list_repeat1,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6589] = 4,
    ACTIONS(593), 1,
      anon_sym_COMMA,
    ACTIONS(613), 1,
      anon_sym_RBRACE,
    STATE(154), 1,
      aux_sym_struct_shape_repeat1,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6604] = 2,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(545), 3,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      sym_identifier,
  [6615] = 2,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
    ACTIONS(549), 3,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      sym_identifier,
  [6626] = 4,
    ACTIONS(584), 1,
      anon_sym_COMMA,
    ACTIONS(615), 1,
      anon_sym_RPAREN,
    STATE(150), 1,
      aux_sym_parameter_list_repeat1,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6641] = 4,
    ACTIONS(617), 1,
      anon_sym_COMMA,
    ACTIONS(620), 1,
      anon_sym_RBRACE,
    STATE(165), 1,
      aux_sym_struct_shape_repeat1,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6656] = 3,
    ACTIONS(486), 1,
      anon_sym_LBRACE,
    STATE(127), 1,
      sym_block,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6668] = 2,
    ACTIONS(620), 2,
      anon_sym_COMMA,
      anon_sym_RBRACE,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6678] = 2,
    ACTIONS(622), 2,
      anon_sym_RPAREN,
      anon_sym_COMMA,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6688] = 2,
    ACTIONS(588), 2,
      anon_sym_RPAREN,
      anon_sym_COMMA,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6698] = 3,
    ACTIONS(450), 1,
      anon_sym_LBRACE,
    STATE(51), 1,
      sym_block,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6710] = 3,
    ACTIONS(450), 1,
      anon_sym_LBRACE,
    STATE(47), 1,
      sym_block,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6722] = 3,
    ACTIONS(368), 1,
      anon_sym_LPAREN,
    ACTIONS(624), 1,
      anon_sym_EQ,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6734] = 3,
    ACTIONS(450), 1,
      anon_sym_LBRACE,
    STATE(43), 1,
      sym_block,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6746] = 3,
    ACTIONS(450), 1,
      anon_sym_LBRACE,
    STATE(48), 1,
      sym_block,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6758] = 3,
    ACTIONS(450), 1,
      anon_sym_LBRACE,
    STATE(44), 1,
      sym_block,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6770] = 3,
    ACTIONS(368), 1,
      anon_sym_LPAREN,
    ACTIONS(626), 1,
      anon_sym_EQ,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6782] = 2,
    ACTIONS(628), 1,
      anon_sym_RPAREN,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6791] = 2,
    ACTIONS(630), 1,
      anon_sym_COMMA,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6800] = 2,
    ACTIONS(632), 1,
      sym_identifier,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6809] = 2,
    ACTIONS(634), 1,
      anon_sym_SEMI,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6818] = 2,
    ACTIONS(636), 1,
      anon_sym_SEMI,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6827] = 2,
    ACTIONS(638), 1,
      anon_sym_SEMI,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6836] = 2,
    ACTIONS(640), 1,
      anon_sym_EQ,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6845] = 2,
    ACTIONS(642), 1,
      anon_sym_LPAREN,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6854] = 2,
    ACTIONS(644), 1,
      anon_sym_LPAREN,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6863] = 2,
    ACTIONS(646), 1,
      anon_sym_GT,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6872] = 2,
    ACTIONS(648), 1,
      sym_identifier,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6881] = 2,
    ACTIONS(650), 1,
      anon_sym_LPAREN,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6890] = 2,
    ACTIONS(652), 1,
      anon_sym_EQ,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6899] = 2,
    ACTIONS(654), 1,
      sym_system_include_path,
    ACTIONS(214), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6908] = 2,
    ACTIONS(656), 1,
      anon_sym_SEMI,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6917] = 2,
    ACTIONS(658), 1,
      anon_sym_SEMI,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6926] = 2,
    ACTIONS(368), 1,
      anon_sym_LPAREN,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6935] = 2,
    ACTIONS(660), 1,
      sym_identifier,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6944] = 2,
    ACTIONS(662), 1,
      anon_sym_SEMI,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6953] = 2,
    ACTIONS(664), 1,
      sym_number,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6962] = 2,
    ACTIONS(666), 1,
      anon_sym_SEMI,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6971] = 2,
    ACTIONS(668), 1,
      ts_builtin_sym_end,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6980] = 2,
    ACTIONS(670), 1,
      sym_identifier,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6989] = 2,
    ACTIONS(672), 1,
      sym_identifier,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [6998] = 2,
    ACTIONS(674), 1,
      sym_identifier,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [7007] = 2,
    ACTIONS(676), 1,
      anon_sym_RPAREN,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [7016] = 2,
    ACTIONS(678), 1,
      sym_identifier,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [7025] = 2,
    ACTIONS(680), 1,
      sym_identifier,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [7034] = 2,
    ACTIONS(682), 1,
      anon_sym_fun,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [7043] = 2,
    ACTIONS(684), 1,
      sym_preproc_arg,
    ACTIONS(214), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [7052] = 2,
    ACTIONS(686), 1,
      sym_identifier,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [7061] = 2,
    ACTIONS(688), 1,
      sym_identifier,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [7070] = 2,
    ACTIONS(690), 1,
      sym_identifier,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [7079] = 2,
    ACTIONS(692), 1,
      sym_preproc_arg,
    ACTIONS(214), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [7088] = 2,
    ACTIONS(694), 1,
      anon_sym_RPAREN,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [7097] = 2,
    ACTIONS(696), 1,
      anon_sym_EQ,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [7106] = 2,
    ACTIONS(698), 1,
      sym_preproc_arg,
    ACTIONS(214), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [7115] = 2,
    ACTIONS(700), 1,
      sym_identifier,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [7124] = 2,
    ACTIONS(702), 1,
      anon_sym_COMMA,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [7133] = 2,
    ACTIONS(704), 1,
      anon_sym_EQ,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [7142] = 2,
    ACTIONS(706), 1,
      anon_sym_SEMI,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [7151] = 2,
    ACTIONS(708), 1,
      sym_identifier,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [7160] = 2,
    ACTIONS(710), 1,
      sym_identifier,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [7169] = 2,
    ACTIONS(712), 1,
      sym_identifier,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
  [7178] = 2,
    ACTIONS(714), 1,
      sym_identifier,
    ACTIONS(3), 3,
      sym_line_comment,
      sym_block_comment,
      sym_annotation_comment,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(4)] = 0,
  [SMALL_STATE(5)] = 83,
  [SMALL_STATE(6)] = 129,
  [SMALL_STATE(7)] = 175,
  [SMALL_STATE(8)] = 248,
  [SMALL_STATE(9)] = 321,
  [SMALL_STATE(10)] = 394,
  [SMALL_STATE(11)] = 467,
  [SMALL_STATE(12)] = 540,
  [SMALL_STATE(13)] = 587,
  [SMALL_STATE(14)] = 634,
  [SMALL_STATE(15)] = 681,
  [SMALL_STATE(16)] = 754,
  [SMALL_STATE(17)] = 801,
  [SMALL_STATE(18)] = 874,
  [SMALL_STATE(19)] = 947,
  [SMALL_STATE(20)] = 1020,
  [SMALL_STATE(21)] = 1064,
  [SMALL_STATE(22)] = 1108,
  [SMALL_STATE(23)] = 1152,
  [SMALL_STATE(24)] = 1196,
  [SMALL_STATE(25)] = 1240,
  [SMALL_STATE(26)] = 1284,
  [SMALL_STATE(27)] = 1328,
  [SMALL_STATE(28)] = 1372,
  [SMALL_STATE(29)] = 1416,
  [SMALL_STATE(30)] = 1460,
  [SMALL_STATE(31)] = 1504,
  [SMALL_STATE(32)] = 1548,
  [SMALL_STATE(33)] = 1592,
  [SMALL_STATE(34)] = 1636,
  [SMALL_STATE(35)] = 1680,
  [SMALL_STATE(36)] = 1724,
  [SMALL_STATE(37)] = 1768,
  [SMALL_STATE(38)] = 1812,
  [SMALL_STATE(39)] = 1856,
  [SMALL_STATE(40)] = 1900,
  [SMALL_STATE(41)] = 1944,
  [SMALL_STATE(42)] = 1988,
  [SMALL_STATE(43)] = 2032,
  [SMALL_STATE(44)] = 2076,
  [SMALL_STATE(45)] = 2120,
  [SMALL_STATE(46)] = 2164,
  [SMALL_STATE(47)] = 2208,
  [SMALL_STATE(48)] = 2252,
  [SMALL_STATE(49)] = 2296,
  [SMALL_STATE(50)] = 2340,
  [SMALL_STATE(51)] = 2384,
  [SMALL_STATE(52)] = 2428,
  [SMALL_STATE(53)] = 2468,
  [SMALL_STATE(54)] = 2507,
  [SMALL_STATE(55)] = 2544,
  [SMALL_STATE(56)] = 2581,
  [SMALL_STATE(57)] = 2626,
  [SMALL_STATE(58)] = 2663,
  [SMALL_STATE(59)] = 2700,
  [SMALL_STATE(60)] = 2737,
  [SMALL_STATE(61)] = 2774,
  [SMALL_STATE(62)] = 2813,
  [SMALL_STATE(63)] = 2874,
  [SMALL_STATE(64)] = 2911,
  [SMALL_STATE(65)] = 2948,
  [SMALL_STATE(66)] = 2989,
  [SMALL_STATE(67)] = 3026,
  [SMALL_STATE(68)] = 3076,
  [SMALL_STATE(69)] = 3131,
  [SMALL_STATE(70)] = 3186,
  [SMALL_STATE(71)] = 3231,
  [SMALL_STATE(72)] = 3286,
  [SMALL_STATE(73)] = 3333,
  [SMALL_STATE(74)] = 3388,
  [SMALL_STATE(75)] = 3435,
  [SMALL_STATE(76)] = 3490,
  [SMALL_STATE(77)] = 3545,
  [SMALL_STATE(78)] = 3600,
  [SMALL_STATE(79)] = 3655,
  [SMALL_STATE(80)] = 3710,
  [SMALL_STATE(81)] = 3765,
  [SMALL_STATE(82)] = 3820,
  [SMALL_STATE(83)] = 3869,
  [SMALL_STATE(84)] = 3924,
  [SMALL_STATE(85)] = 3979,
  [SMALL_STATE(86)] = 4034,
  [SMALL_STATE(87)] = 4089,
  [SMALL_STATE(88)] = 4144,
  [SMALL_STATE(89)] = 4199,
  [SMALL_STATE(90)] = 4254,
  [SMALL_STATE(91)] = 4309,
  [SMALL_STATE(92)] = 4356,
  [SMALL_STATE(93)] = 4403,
  [SMALL_STATE(94)] = 4458,
  [SMALL_STATE(95)] = 4513,
  [SMALL_STATE(96)] = 4568,
  [SMALL_STATE(97)] = 4623,
  [SMALL_STATE(98)] = 4678,
  [SMALL_STATE(99)] = 4733,
  [SMALL_STATE(100)] = 4788,
  [SMALL_STATE(101)] = 4843,
  [SMALL_STATE(102)] = 4898,
  [SMALL_STATE(103)] = 4942,
  [SMALL_STATE(104)] = 4986,
  [SMALL_STATE(105)] = 5030,
  [SMALL_STATE(106)] = 5076,
  [SMALL_STATE(107)] = 5120,
  [SMALL_STATE(108)] = 5164,
  [SMALL_STATE(109)] = 5208,
  [SMALL_STATE(110)] = 5252,
  [SMALL_STATE(111)] = 5296,
  [SMALL_STATE(112)] = 5340,
  [SMALL_STATE(113)] = 5384,
  [SMALL_STATE(114)] = 5428,
  [SMALL_STATE(115)] = 5472,
  [SMALL_STATE(116)] = 5516,
  [SMALL_STATE(117)] = 5560,
  [SMALL_STATE(118)] = 5604,
  [SMALL_STATE(119)] = 5635,
  [SMALL_STATE(120)] = 5666,
  [SMALL_STATE(121)] = 5699,
  [SMALL_STATE(122)] = 5729,
  [SMALL_STATE(123)] = 5759,
  [SMALL_STATE(124)] = 5789,
  [SMALL_STATE(125)] = 5819,
  [SMALL_STATE(126)] = 5849,
  [SMALL_STATE(127)] = 5879,
  [SMALL_STATE(128)] = 5909,
  [SMALL_STATE(129)] = 5939,
  [SMALL_STATE(130)] = 5969,
  [SMALL_STATE(131)] = 5999,
  [SMALL_STATE(132)] = 6029,
  [SMALL_STATE(133)] = 6059,
  [SMALL_STATE(134)] = 6089,
  [SMALL_STATE(135)] = 6119,
  [SMALL_STATE(136)] = 6143,
  [SMALL_STATE(137)] = 6167,
  [SMALL_STATE(138)] = 6191,
  [SMALL_STATE(139)] = 6218,
  [SMALL_STATE(140)] = 6245,
  [SMALL_STATE(141)] = 6266,
  [SMALL_STATE(142)] = 6287,
  [SMALL_STATE(143)] = 6308,
  [SMALL_STATE(144)] = 6326,
  [SMALL_STATE(145)] = 6344,
  [SMALL_STATE(146)] = 6362,
  [SMALL_STATE(147)] = 6378,
  [SMALL_STATE(148)] = 6394,
  [SMALL_STATE(149)] = 6412,
  [SMALL_STATE(150)] = 6428,
  [SMALL_STATE(151)] = 6443,
  [SMALL_STATE(152)] = 6454,
  [SMALL_STATE(153)] = 6469,
  [SMALL_STATE(154)] = 6484,
  [SMALL_STATE(155)] = 6499,
  [SMALL_STATE(156)] = 6514,
  [SMALL_STATE(157)] = 6529,
  [SMALL_STATE(158)] = 6544,
  [SMALL_STATE(159)] = 6559,
  [SMALL_STATE(160)] = 6574,
  [SMALL_STATE(161)] = 6589,
  [SMALL_STATE(162)] = 6604,
  [SMALL_STATE(163)] = 6615,
  [SMALL_STATE(164)] = 6626,
  [SMALL_STATE(165)] = 6641,
  [SMALL_STATE(166)] = 6656,
  [SMALL_STATE(167)] = 6668,
  [SMALL_STATE(168)] = 6678,
  [SMALL_STATE(169)] = 6688,
  [SMALL_STATE(170)] = 6698,
  [SMALL_STATE(171)] = 6710,
  [SMALL_STATE(172)] = 6722,
  [SMALL_STATE(173)] = 6734,
  [SMALL_STATE(174)] = 6746,
  [SMALL_STATE(175)] = 6758,
  [SMALL_STATE(176)] = 6770,
  [SMALL_STATE(177)] = 6782,
  [SMALL_STATE(178)] = 6791,
  [SMALL_STATE(179)] = 6800,
  [SMALL_STATE(180)] = 6809,
  [SMALL_STATE(181)] = 6818,
  [SMALL_STATE(182)] = 6827,
  [SMALL_STATE(183)] = 6836,
  [SMALL_STATE(184)] = 6845,
  [SMALL_STATE(185)] = 6854,
  [SMALL_STATE(186)] = 6863,
  [SMALL_STATE(187)] = 6872,
  [SMALL_STATE(188)] = 6881,
  [SMALL_STATE(189)] = 6890,
  [SMALL_STATE(190)] = 6899,
  [SMALL_STATE(191)] = 6908,
  [SMALL_STATE(192)] = 6917,
  [SMALL_STATE(193)] = 6926,
  [SMALL_STATE(194)] = 6935,
  [SMALL_STATE(195)] = 6944,
  [SMALL_STATE(196)] = 6953,
  [SMALL_STATE(197)] = 6962,
  [SMALL_STATE(198)] = 6971,
  [SMALL_STATE(199)] = 6980,
  [SMALL_STATE(200)] = 6989,
  [SMALL_STATE(201)] = 6998,
  [SMALL_STATE(202)] = 7007,
  [SMALL_STATE(203)] = 7016,
  [SMALL_STATE(204)] = 7025,
  [SMALL_STATE(205)] = 7034,
  [SMALL_STATE(206)] = 7043,
  [SMALL_STATE(207)] = 7052,
  [SMALL_STATE(208)] = 7061,
  [SMALL_STATE(209)] = 7070,
  [SMALL_STATE(210)] = 7079,
  [SMALL_STATE(211)] = 7088,
  [SMALL_STATE(212)] = 7097,
  [SMALL_STATE(213)] = 7106,
  [SMALL_STATE(214)] = 7115,
  [SMALL_STATE(215)] = 7124,
  [SMALL_STATE(216)] = 7133,
  [SMALL_STATE(217)] = 7142,
  [SMALL_STATE(218)] = 7151,
  [SMALL_STATE(219)] = 7160,
  [SMALL_STATE(220)] = 7169,
  [SMALL_STATE(221)] = 7178,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, SHIFT_EXTRA(),
  [5] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 0),
  [7] = {.entry = {.count = 1, .reusable = true}}, SHIFT(157),
  [9] = {.entry = {.count = 1, .reusable = true}}, SHIFT(219),
  [11] = {.entry = {.count = 1, .reusable = true}}, SHIFT(218),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(214),
  [15] = {.entry = {.count = 1, .reusable = false}}, SHIFT(213),
  [17] = {.entry = {.count = 1, .reusable = true}}, SHIFT(49),
  [19] = {.entry = {.count = 1, .reusable = true}}, SHIFT(210),
  [21] = {.entry = {.count = 1, .reusable = true}}, SHIFT(209),
  [23] = {.entry = {.count = 1, .reusable = true}}, SHIFT(206),
  [25] = {.entry = {.count = 1, .reusable = true}}, SHIFT(12),
  [27] = {.entry = {.count = 1, .reusable = true}}, SHIFT(13),
  [29] = {.entry = {.count = 1, .reusable = false}}, SHIFT(205),
  [31] = {.entry = {.count = 1, .reusable = false}}, SHIFT(203),
  [33] = {.entry = {.count = 1, .reusable = true}}, SHIFT(15),
  [35] = {.entry = {.count = 1, .reusable = false}}, SHIFT(141),
  [37] = {.entry = {.count = 1, .reusable = false}}, SHIFT(96),
  [39] = {.entry = {.count = 1, .reusable = true}}, SHIFT(98),
  [41] = {.entry = {.count = 1, .reusable = true}}, SHIFT(201),
  [43] = {.entry = {.count = 1, .reusable = false}}, SHIFT(99),
  [45] = {.entry = {.count = 1, .reusable = false}}, SHIFT(100),
  [47] = {.entry = {.count = 1, .reusable = false}}, SHIFT(101),
  [49] = {.entry = {.count = 1, .reusable = true}}, SHIFT(200),
  [51] = {.entry = {.count = 1, .reusable = false}}, SHIFT(172),
  [53] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2),
  [55] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(157),
  [58] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(219),
  [61] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(218),
  [64] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(214),
  [67] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(213),
  [70] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(49),
  [73] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(210),
  [76] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(209),
  [79] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(206),
  [82] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(12),
  [85] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(13),
  [88] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(205),
  [91] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(203),
  [94] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(15),
  [97] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(141),
  [100] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(96),
  [103] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(98),
  [106] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(201),
  [109] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(99),
  [112] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(100),
  [115] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(101),
  [118] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(200),
  [121] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(172),
  [124] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1),
  [126] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_struct_literal, 3),
  [128] = {.entry = {.count = 1, .reusable = true}}, SHIFT(84),
  [130] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_struct_literal, 3),
  [132] = {.entry = {.count = 1, .reusable = false}}, SHIFT(81),
  [134] = {.entry = {.count = 1, .reusable = false}}, SHIFT(148),
  [136] = {.entry = {.count = 1, .reusable = false}}, SHIFT(78),
  [138] = {.entry = {.count = 1, .reusable = false}}, SHIFT(200),
  [140] = {.entry = {.count = 1, .reusable = false}}, SHIFT(52),
  [142] = {.entry = {.count = 1, .reusable = true}}, SHIFT(56),
  [144] = {.entry = {.count = 1, .reusable = false}}, SHIFT(57),
  [146] = {.entry = {.count = 1, .reusable = true}}, SHIFT(58),
  [148] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_block, 3),
  [150] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_block, 3),
  [152] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_block, 2),
  [154] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_block, 2),
  [156] = {.entry = {.count = 1, .reusable = true}}, SHIFT(119),
  [158] = {.entry = {.count = 1, .reusable = false}}, SHIFT(142),
  [160] = {.entry = {.count = 1, .reusable = false}}, SHIFT(71),
  [162] = {.entry = {.count = 1, .reusable = true}}, SHIFT(75),
  [164] = {.entry = {.count = 1, .reusable = true}}, SHIFT(220),
  [166] = {.entry = {.count = 1, .reusable = false}}, SHIFT(69),
  [168] = {.entry = {.count = 1, .reusable = false}}, SHIFT(95),
  [170] = {.entry = {.count = 1, .reusable = false}}, SHIFT(94),
  [172] = {.entry = {.count = 1, .reusable = false}}, SHIFT(176),
  [174] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(15),
  [177] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 2),
  [179] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(142),
  [182] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(71),
  [185] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(75),
  [188] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(220),
  [191] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(69),
  [194] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(95),
  [197] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(94),
  [200] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(200),
  [203] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(176),
  [206] = {.entry = {.count = 1, .reusable = true}}, SHIFT(46),
  [208] = {.entry = {.count = 1, .reusable = true}}, SHIFT(23),
  [210] = {.entry = {.count = 1, .reusable = true}}, SHIFT(5),
  [212] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_preprocessor_error, 1),
  [214] = {.entry = {.count = 1, .reusable = false}}, SHIFT_EXTRA(),
  [216] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_preprocessor_error, 1),
  [218] = {.entry = {.count = 1, .reusable = false}}, SHIFT(41),
  [220] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_preprocessor_warning, 1),
  [222] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_preprocessor_warning, 1),
  [224] = {.entry = {.count = 1, .reusable = false}}, SHIFT(42),
  [226] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_preprocessor_define, 2, .production_id = 2),
  [228] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_preprocessor_define, 2, .production_id = 2),
  [230] = {.entry = {.count = 1, .reusable = false}}, SHIFT(33),
  [232] = {.entry = {.count = 1, .reusable = true}}, SHIFT(6),
  [234] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_if_statement, 3, .production_id = 9),
  [236] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_if_statement, 3, .production_id = 9),
  [238] = {.entry = {.count = 1, .reusable = false}}, SHIFT(175),
  [240] = {.entry = {.count = 1, .reusable = true}}, SHIFT(124),
  [242] = {.entry = {.count = 1, .reusable = true}}, SHIFT(118),
  [244] = {.entry = {.count = 1, .reusable = true}}, SHIFT(134),
  [246] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_preprocessor_include, 2, .production_id = 1),
  [248] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_preprocessor_include, 2, .production_id = 1),
  [250] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_shared_memory_load, 5, .production_id = 23),
  [252] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_shared_memory_load, 5, .production_id = 23),
  [254] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable_declaration, 5, .production_id = 21),
  [256] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_variable_declaration, 5, .production_id = 21),
  [258] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_memory_store, 5, .production_id = 22),
  [260] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_memory_store, 5, .production_id = 22),
  [262] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_string_literal, 3),
  [264] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_string_literal, 3),
  [266] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_preprocessor_include, 4, .production_id = 13),
  [268] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_preprocessor_include, 4, .production_id = 13),
  [270] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_shared_memory_store, 5, .production_id = 22),
  [272] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_shared_memory_store, 5, .production_id = 22),
  [274] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_string_literal, 2),
  [276] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_string_literal, 2),
  [278] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_statement, 1),
  [280] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_statement, 1),
  [282] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_function_call_statement, 2),
  [284] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_function_call_statement, 2),
  [286] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_return_statement, 3, .production_id = 11),
  [288] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_return_statement, 3, .production_id = 11),
  [290] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_while_statement, 3, .production_id = 10),
  [292] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_while_statement, 3, .production_id = 10),
  [294] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_preprocessor_define, 3, .production_id = 6),
  [296] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_preprocessor_define, 3, .production_id = 6),
  [298] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_block_statement, 2),
  [300] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_block_statement, 2),
  [302] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_preprocessor_ifdef, 2, .production_id = 3),
  [304] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_preprocessor_ifdef, 2, .production_id = 3),
  [306] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_preprocessor_ifndef, 2, .production_id = 3),
  [308] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_preprocessor_ifndef, 2, .production_id = 3),
  [310] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_preprocessor_if, 2, .production_id = 3),
  [312] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_preprocessor_if, 2, .production_id = 3),
  [314] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_preprocessor_elif, 2, .production_id = 3),
  [316] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_preprocessor_elif, 2, .production_id = 3),
  [318] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_preprocessor_undef, 2, .production_id = 2),
  [320] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_preprocessor_undef, 2, .production_id = 2),
  [322] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_preprocessor_pragma, 2, .production_id = 4),
  [324] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_preprocessor_pragma, 2, .production_id = 4),
  [326] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_preprocessor_error, 2, .production_id = 5),
  [328] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_preprocessor_error, 2, .production_id = 5),
  [330] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_preprocessor_warning, 2, .production_id = 5),
  [332] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_preprocessor_warning, 2, .production_id = 5),
  [334] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_function_declaration, 5, .production_id = 19),
  [336] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_function_declaration, 5, .production_id = 19),
  [338] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_if_statement, 5, .production_id = 24),
  [340] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_if_statement, 5, .production_id = 24),
  [342] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_assignment, 4, .production_id = 18),
  [344] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_assignment, 4, .production_id = 18),
  [346] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_function_declaration, 6, .production_id = 25),
  [348] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_function_declaration, 6, .production_id = 25),
  [350] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_function_declaration, 7, .production_id = 28),
  [352] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_function_declaration, 7, .production_id = 28),
  [354] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_preprocessor_directive, 1),
  [356] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_preprocessor_directive, 1),
  [358] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable_declaration, 6, .production_id = 27),
  [360] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_variable_declaration, 6, .production_id = 27),
  [362] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_function_declaration, 6, .production_id = 26),
  [364] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_function_declaration, 6, .production_id = 26),
  [366] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__expression, 1),
  [368] = {.entry = {.count = 1, .reusable = true}}, SHIFT(62),
  [370] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__expression, 1),
  [372] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_unary_expression, 2, .production_id = 7),
  [374] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_unary_expression, 2, .production_id = 7),
  [376] = {.entry = {.count = 1, .reusable = true}}, SHIFT(196),
  [378] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_memory_load, 2, .production_id = 8),
  [380] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_memory_load, 2, .production_id = 8),
  [382] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_memory_load, 3, .production_id = 14),
  [384] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_memory_load, 3, .production_id = 14),
  [386] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_binary_expression, 3, .production_id = 15),
  [388] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_binary_expression, 3, .production_id = 15),
  [390] = {.entry = {.count = 1, .reusable = true}}, SHIFT(68),
  [392] = {.entry = {.count = 1, .reusable = false}}, SHIFT(90),
  [394] = {.entry = {.count = 1, .reusable = true}}, SHIFT(90),
  [396] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_boolean, 1),
  [398] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_boolean, 1),
  [400] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_special_value, 1),
  [402] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_special_value, 1),
  [404] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_parenthesized_expression, 3),
  [406] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_parenthesized_expression, 3),
  [408] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_function_call, 4, .production_id = 17),
  [410] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_function_call, 4, .production_id = 17),
  [412] = {.entry = {.count = 1, .reusable = true}}, SHIFT(86),
  [414] = {.entry = {.count = 1, .reusable = true}}, SHIFT(64),
  [416] = {.entry = {.count = 1, .reusable = true}}, SHIFT(81),
  [418] = {.entry = {.count = 1, .reusable = true}}, SHIFT(67),
  [420] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_struct_field_access, 3, .production_id = 16),
  [422] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_struct_field_access, 3, .production_id = 16),
  [424] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_function_call, 3, .production_id = 12),
  [426] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_function_call, 3, .production_id = 12),
  [428] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_struct_literal, 4),
  [430] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_struct_literal, 4),
  [432] = {.entry = {.count = 1, .reusable = false}}, SHIFT(87),
  [434] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_argument_list, 1),
  [436] = {.entry = {.count = 1, .reusable = true}}, SHIFT(97),
  [438] = {.entry = {.count = 1, .reusable = true}}, SHIFT(87),
  [440] = {.entry = {.count = 1, .reusable = true}}, SHIFT(61),
  [442] = {.entry = {.count = 1, .reusable = true}}, SHIFT(91),
  [444] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_argument_list_repeat1, 2),
  [446] = {.entry = {.count = 1, .reusable = true}}, SHIFT(116),
  [448] = {.entry = {.count = 1, .reusable = true}}, SHIFT(102),
  [450] = {.entry = {.count = 1, .reusable = true}}, SHIFT(9),
  [452] = {.entry = {.count = 1, .reusable = true}}, SHIFT(117),
  [454] = {.entry = {.count = 1, .reusable = true}}, SHIFT(103),
  [456] = {.entry = {.count = 1, .reusable = true}}, SHIFT(104),
  [458] = {.entry = {.count = 1, .reusable = true}}, SHIFT(54),
  [460] = {.entry = {.count = 1, .reusable = true}}, SHIFT(107),
  [462] = {.entry = {.count = 1, .reusable = true}}, SHIFT(111),
  [464] = {.entry = {.count = 1, .reusable = true}}, SHIFT(53),
  [466] = {.entry = {.count = 1, .reusable = false}}, SHIFT(4),
  [468] = {.entry = {.count = 1, .reusable = true}}, SHIFT(83),
  [470] = {.entry = {.count = 1, .reusable = true}}, SHIFT(105),
  [472] = {.entry = {.count = 1, .reusable = true}}, SHIFT(113),
  [474] = {.entry = {.count = 1, .reusable = true}}, SHIFT(55),
  [476] = {.entry = {.count = 1, .reusable = true}}, SHIFT(82),
  [478] = {.entry = {.count = 1, .reusable = true}}, SHIFT(109),
  [480] = {.entry = {.count = 1, .reusable = true}}, SHIFT(106),
  [482] = {.entry = {.count = 1, .reusable = true}}, SHIFT(65),
  [484] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
  [486] = {.entry = {.count = 1, .reusable = true}}, SHIFT(17),
  [488] = {.entry = {.count = 1, .reusable = true}}, SHIFT(112),
  [490] = {.entry = {.count = 1, .reusable = true}}, SHIFT(110),
  [492] = {.entry = {.count = 1, .reusable = true}}, SHIFT(92),
  [494] = {.entry = {.count = 1, .reusable = true}}, SHIFT(114),
  [496] = {.entry = {.count = 1, .reusable = true}}, SHIFT(70),
  [498] = {.entry = {.count = 1, .reusable = true}}, SHIFT(115),
  [500] = {.entry = {.count = 1, .reusable = true}}, SHIFT(72),
  [502] = {.entry = {.count = 1, .reusable = true}}, SHIFT(74),
  [504] = {.entry = {.count = 1, .reusable = true}}, SHIFT(108),
  [506] = {.entry = {.count = 1, .reusable = true}}, SHIFT(45),
  [508] = {.entry = {.count = 1, .reusable = true}}, SHIFT(126),
  [510] = {.entry = {.count = 1, .reusable = true}}, SHIFT(128),
  [512] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_argument_list_repeat1, 2), SHIFT(87),
  [515] = {.entry = {.count = 1, .reusable = true}}, SHIFT(50),
  [517] = {.entry = {.count = 1, .reusable = true}}, SHIFT(133),
  [519] = {.entry = {.count = 1, .reusable = true}}, SHIFT(31),
  [521] = {.entry = {.count = 1, .reusable = true}}, SHIFT(121),
  [523] = {.entry = {.count = 1, .reusable = true}}, SHIFT(132),
  [525] = {.entry = {.count = 1, .reusable = true}}, SHIFT(22),
  [527] = {.entry = {.count = 1, .reusable = true}}, SHIFT(21),
  [529] = {.entry = {.count = 1, .reusable = true}}, SHIFT(59),
  [531] = {.entry = {.count = 1, .reusable = true}}, SHIFT(194),
  [533] = {.entry = {.count = 1, .reusable = true}}, SHIFT(199),
  [535] = {.entry = {.count = 1, .reusable = true}}, SHIFT(207),
  [537] = {.entry = {.count = 1, .reusable = true}}, SHIFT(208),
  [539] = {.entry = {.count = 1, .reusable = false}}, SHIFT(166),
  [541] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_struct_shape, 4),
  [543] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_struct_shape, 4),
  [545] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_struct_shape, 3),
  [547] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_struct_shape, 3),
  [549] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_shape, 1),
  [551] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_shape, 1),
  [553] = {.entry = {.count = 1, .reusable = true}}, SHIFT(171),
  [555] = {.entry = {.count = 1, .reusable = true}}, SHIFT(143),
  [557] = {.entry = {.count = 1, .reusable = true}}, SHIFT(163),
  [559] = {.entry = {.count = 1, .reusable = true}}, SHIFT(173),
  [561] = {.entry = {.count = 1, .reusable = true}}, SHIFT(183),
  [563] = {.entry = {.count = 1, .reusable = true}}, SHIFT(212),
  [565] = {.entry = {.count = 1, .reusable = false}}, SHIFT(25),
  [567] = {.entry = {.count = 1, .reusable = false}}, SHIFT(149),
  [569] = {.entry = {.count = 1, .reusable = false}}, SHIFT(28),
  [571] = {.entry = {.count = 1, .reusable = false}}, SHIFT(146),
  [573] = {.entry = {.count = 1, .reusable = true}}, SHIFT(145),
  [575] = {.entry = {.count = 1, .reusable = true}}, SHIFT(137),
  [577] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_string_literal_repeat1, 2),
  [579] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_string_literal_repeat1, 2), SHIFT_REPEAT(149),
  [582] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_parameter_list, 2),
  [584] = {.entry = {.count = 1, .reusable = true}}, SHIFT(140),
  [586] = {.entry = {.count = 1, .reusable = true}}, SHIFT(66),
  [588] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_parameter_list_repeat1, 2),
  [590] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_parameter_list_repeat1, 2), SHIFT_REPEAT(140),
  [593] = {.entry = {.count = 1, .reusable = true}}, SHIFT(144),
  [595] = {.entry = {.count = 1, .reusable = true}}, SHIFT(135),
  [597] = {.entry = {.count = 1, .reusable = true}}, SHIFT(162),
  [599] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_argument_list, 2),
  [601] = {.entry = {.count = 1, .reusable = true}}, SHIFT(190),
  [603] = {.entry = {.count = 1, .reusable = true}}, SHIFT(147),
  [605] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_argument_list_repeat1, 2), SHIFT_REPEAT(97),
  [608] = {.entry = {.count = 1, .reusable = true}}, SHIFT(151),
  [610] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_argument_list_repeat1, 2), SHIFT_REPEAT(83),
  [613] = {.entry = {.count = 1, .reusable = true}}, SHIFT(136),
  [615] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_parameter_list, 1),
  [617] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_struct_shape_repeat1, 2), SHIFT_REPEAT(144),
  [620] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_struct_shape_repeat1, 2),
  [622] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_parameter, 2, .production_id = 20),
  [624] = {.entry = {.count = 1, .reusable = true}}, SHIFT(73),
  [626] = {.entry = {.count = 1, .reusable = true}}, SHIFT(88),
  [628] = {.entry = {.count = 1, .reusable = true}}, SHIFT(60),
  [630] = {.entry = {.count = 1, .reusable = true}}, SHIFT(93),
  [632] = {.entry = {.count = 1, .reusable = true}}, SHIFT(189),
  [634] = {.entry = {.count = 1, .reusable = true}}, SHIFT(125),
  [636] = {.entry = {.count = 1, .reusable = true}}, SHIFT(122),
  [638] = {.entry = {.count = 1, .reusable = true}}, SHIFT(24),
  [640] = {.entry = {.count = 1, .reusable = true}}, SHIFT(80),
  [642] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_ffi_function, 2),
  [644] = {.entry = {.count = 1, .reusable = true}}, SHIFT(139),
  [646] = {.entry = {.count = 1, .reusable = true}}, SHIFT(26),
  [648] = {.entry = {.count = 1, .reusable = true}}, SHIFT(188),
  [650] = {.entry = {.count = 1, .reusable = true}}, SHIFT(138),
  [652] = {.entry = {.count = 1, .reusable = true}}, SHIFT(89),
  [654] = {.entry = {.count = 1, .reusable = false}}, SHIFT(186),
  [656] = {.entry = {.count = 1, .reusable = true}}, SHIFT(130),
  [658] = {.entry = {.count = 1, .reusable = true}}, SHIFT(129),
  [660] = {.entry = {.count = 1, .reusable = true}}, SHIFT(182),
  [662] = {.entry = {.count = 1, .reusable = true}}, SHIFT(30),
  [664] = {.entry = {.count = 1, .reusable = true}}, SHIFT(63),
  [666] = {.entry = {.count = 1, .reusable = true}}, SHIFT(34),
  [668] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
  [670] = {.entry = {.count = 1, .reusable = true}}, SHIFT(217),
  [672] = {.entry = {.count = 1, .reusable = true}}, SHIFT(184),
  [674] = {.entry = {.count = 1, .reusable = true}}, SHIFT(178),
  [676] = {.entry = {.count = 1, .reusable = true}}, SHIFT(170),
  [678] = {.entry = {.count = 1, .reusable = true}}, SHIFT(185),
  [680] = {.entry = {.count = 1, .reusable = true}}, SHIFT(168),
  [682] = {.entry = {.count = 1, .reusable = true}}, SHIFT(187),
  [684] = {.entry = {.count = 1, .reusable = false}}, SHIFT(40),
  [686] = {.entry = {.count = 1, .reusable = true}}, SHIFT(191),
  [688] = {.entry = {.count = 1, .reusable = true}}, SHIFT(192),
  [690] = {.entry = {.count = 1, .reusable = true}}, SHIFT(39),
  [692] = {.entry = {.count = 1, .reusable = false}}, SHIFT(38),
  [694] = {.entry = {.count = 1, .reusable = true}}, SHIFT(174),
  [696] = {.entry = {.count = 1, .reusable = true}}, SHIFT(79),
  [698] = {.entry = {.count = 1, .reusable = false}}, SHIFT(37),
  [700] = {.entry = {.count = 1, .reusable = true}}, SHIFT(36),
  [702] = {.entry = {.count = 1, .reusable = true}}, SHIFT(77),
  [704] = {.entry = {.count = 1, .reusable = true}}, SHIFT(76),
  [706] = {.entry = {.count = 1, .reusable = true}}, SHIFT(27),
  [708] = {.entry = {.count = 1, .reusable = true}}, SHIFT(35),
  [710] = {.entry = {.count = 1, .reusable = true}}, SHIFT(14),
  [712] = {.entry = {.count = 1, .reusable = true}}, SHIFT(215),
  [714] = {.entry = {.count = 1, .reusable = true}}, SHIFT(216),
};

#ifdef __cplusplus
extern "C" {
#endif
#ifdef _WIN32
#define extern __declspec(dllexport)
#endif

extern const TSLanguage *tree_sitter_pancake(void) {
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
    .field_names = ts_field_names,
    .field_map_slices = ts_field_map_slices,
    .field_map_entries = ts_field_map_entries,
    .symbol_metadata = ts_symbol_metadata,
    .public_symbol_map = ts_symbol_map,
    .alias_map = ts_non_terminal_alias_map,
    .alias_sequences = &ts_alias_sequences[0][0],
    .lex_modes = ts_lex_modes,
    .lex_fn = ts_lex,
    .primary_state_ids = ts_primary_state_ids,
  };
  return &language;
}
#ifdef __cplusplus
}
#endif
