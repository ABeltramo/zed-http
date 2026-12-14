#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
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
#define STATE_COUNT 295
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 88
#define ALIAS_COUNT 0
#define TOKEN_COUNT 43
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 11
#define MAX_ALIAS_SEQUENCE_LENGTH 9
#define PRODUCTION_ID_COUNT 51

enum ts_symbol_identifiers {
  aux_sym_WORD_CHAR_token1 = 1,
  aux_sym_PUNCTUATION_token1 = 2,
  aux_sym_WS_token1 = 3,
  aux_sym_NL_token1 = 4,
  aux_sym_LINE_TAIL_token1 = 5,
  aux_sym_COMMENT_PREFIX_token1 = 6,
  anon_sym_AT = 7,
  anon_sym_EQ = 8,
  aux_sym__var_comment_token1 = 9,
  aux_sym_request_separator_token1 = 10,
  sym_method = 11,
  aux_sym_http_version_token1 = 12,
  sym_status_code = 13,
  sym_status_text = 14,
  anon_sym_COLON = 15,
  anon_sym_LBRACE_LBRACE = 16,
  anon_sym_RBRACE_RBRACE = 17,
  anon_sym_LT = 18,
  aux_sym_pre_request_script_token1 = 19,
  aux_sym_httpyac_script_token1 = 20,
  anon_sym_RBRACE_RBRACE2 = 21,
  anon_sym_DOT_DOT_DOT = 22,
  anon_sym_GT = 23,
  anon_sym_LBRACE_PERCENT = 24,
  anon_sym_PERCENT_RBRACE = 25,
  aux_sym_res_redirect_token1 = 26,
  anon_sym_AT2 = 27,
  aux_sym_xml_body_token1 = 28,
  aux_sym_json_body_token1 = 29,
  aux_sym_graphql_data_token1 = 30,
  aux_sym_graphql_json_body_token1 = 31,
  anon_sym_LT2 = 32,
  anon_sym_DASH_DASH = 33,
  aux_sym_multipart_form_data_token1 = 34,
  aux_sym_multipart_form_data_token2 = 35,
  aux_sym_raw_body_token1 = 36,
  aux_sym__raw_body_token1 = 37,
  sym__not_comment = 38,
  sym_header_entity = 39,
  sym_identifier = 40,
  aux_sym_path_token1 = 41,
  aux_sym__blank_line_token1 = 42,
  sym_document = 43,
  sym_comment = 44,
  sym__plain_comment = 45,
  sym__var_comment = 46,
  sym_request_separator = 47,
  sym_section = 48,
  sym__section_content = 49,
  sym_http_version = 50,
  aux_sym__target_url_line = 51,
  sym_target_url = 52,
  sym_response = 53,
  sym_request = 54,
  sym_header = 55,
  sym_variable = 56,
  sym_pre_request_script = 57,
  sym_httpyac_script = 58,
  sym_header_injection = 59,
  sym_res_handler_script = 60,
  sym_script = 61,
  sym_res_redirect = 62,
  sym_variable_declaration = 63,
  sym_xml_body = 64,
  sym_json_body = 65,
  sym_graphql_body = 66,
  sym_graphql_data = 67,
  sym_graphql_json_body = 68,
  sym__external_body = 69,
  sym_external_body = 70,
  sym_multipart_form_data = 71,
  sym_raw_body = 72,
  sym__raw_body = 73,
  sym_path = 74,
  sym_value = 75,
  sym__blank_line = 76,
  aux_sym_document_repeat1 = 77,
  aux_sym_target_url_repeat1 = 78,
  aux_sym___body_repeat1 = 79,
  aux_sym___body_repeat2 = 80,
  aux_sym_response_repeat1 = 81,
  aux_sym_request_repeat1 = 82,
  aux_sym_httpyac_script_repeat1 = 83,
  aux_sym_script_repeat1 = 84,
  aux_sym_multipart_form_data_repeat1 = 85,
  aux_sym_path_repeat1 = 86,
  aux_sym_value_repeat1 = 87,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [aux_sym_WORD_CHAR_token1] = "WORD_CHAR_token1",
  [aux_sym_PUNCTUATION_token1] = "PUNCTUATION_token1",
  [aux_sym_WS_token1] = "WS_token1",
  [aux_sym_NL_token1] = "NL_token1",
  [aux_sym_LINE_TAIL_token1] = "LINE_TAIL_token1",
  [aux_sym_COMMENT_PREFIX_token1] = "COMMENT_PREFIX_token1",
  [anon_sym_AT] = "@",
  [anon_sym_EQ] = "=",
  [aux_sym__var_comment_token1] = "_var_comment_token1",
  [aux_sym_request_separator_token1] = "request_separator_token1",
  [sym_method] = "method",
  [aux_sym_http_version_token1] = "http_version_token1",
  [sym_status_code] = "status_code",
  [sym_status_text] = "status_text",
  [anon_sym_COLON] = ":",
  [anon_sym_LBRACE_LBRACE] = "{{",
  [anon_sym_RBRACE_RBRACE] = "}}",
  [anon_sym_LT] = "<",
  [aux_sym_pre_request_script_token1] = "pre_request_script_token1",
  [aux_sym_httpyac_script_token1] = "httpyac_script_token1",
  [anon_sym_RBRACE_RBRACE2] = "}}",
  [anon_sym_DOT_DOT_DOT] = "...",
  [anon_sym_GT] = ">",
  [anon_sym_LBRACE_PERCENT] = "{%",
  [anon_sym_PERCENT_RBRACE] = "%}",
  [aux_sym_res_redirect_token1] = "res_redirect_token1",
  [anon_sym_AT2] = "@",
  [aux_sym_xml_body_token1] = "xml_body_token1",
  [aux_sym_json_body_token1] = "json_body_token1",
  [aux_sym_graphql_data_token1] = "graphql_data_token1",
  [aux_sym_graphql_json_body_token1] = "graphql_json_body_token1",
  [anon_sym_LT2] = "<",
  [anon_sym_DASH_DASH] = "--",
  [aux_sym_multipart_form_data_token1] = "multipart_form_data_token1",
  [aux_sym_multipart_form_data_token2] = "multipart_form_data_token2",
  [aux_sym_raw_body_token1] = "raw_body_token1",
  [aux_sym__raw_body_token1] = "_raw_body_token1",
  [sym__not_comment] = "_not_comment",
  [sym_header_entity] = "header_entity",
  [sym_identifier] = "identifier",
  [aux_sym_path_token1] = "path_token1",
  [aux_sym__blank_line_token1] = "_blank_line_token1",
  [sym_document] = "document",
  [sym_comment] = "comment",
  [sym__plain_comment] = "_plain_comment",
  [sym__var_comment] = "_var_comment",
  [sym_request_separator] = "request_separator",
  [sym_section] = "section",
  [sym__section_content] = "_section_content",
  [sym_http_version] = "http_version",
  [aux_sym__target_url_line] = "_target_url_line",
  [sym_target_url] = "target_url",
  [sym_response] = "response",
  [sym_request] = "request",
  [sym_header] = "header",
  [sym_variable] = "variable",
  [sym_pre_request_script] = "pre_request_script",
  [sym_httpyac_script] = "httpyac_script",
  [sym_header_injection] = "header_injection",
  [sym_res_handler_script] = "res_handler_script",
  [sym_script] = "script",
  [sym_res_redirect] = "res_redirect",
  [sym_variable_declaration] = "variable_declaration",
  [sym_xml_body] = "xml_body",
  [sym_json_body] = "json_body",
  [sym_graphql_body] = "graphql_body",
  [sym_graphql_data] = "graphql_data",
  [sym_graphql_json_body] = "json_body",
  [sym__external_body] = "_external_body",
  [sym_external_body] = "external_body",
  [sym_multipart_form_data] = "multipart_form_data",
  [sym_raw_body] = "raw_body",
  [sym__raw_body] = "_raw_body",
  [sym_path] = "path",
  [sym_value] = "value",
  [sym__blank_line] = "_blank_line",
  [aux_sym_document_repeat1] = "document_repeat1",
  [aux_sym_target_url_repeat1] = "target_url_repeat1",
  [aux_sym___body_repeat1] = "__body_repeat1",
  [aux_sym___body_repeat2] = "__body_repeat2",
  [aux_sym_response_repeat1] = "response_repeat1",
  [aux_sym_request_repeat1] = "request_repeat1",
  [aux_sym_httpyac_script_repeat1] = "httpyac_script_repeat1",
  [aux_sym_script_repeat1] = "script_repeat1",
  [aux_sym_multipart_form_data_repeat1] = "multipart_form_data_repeat1",
  [aux_sym_path_repeat1] = "path_repeat1",
  [aux_sym_value_repeat1] = "value_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [aux_sym_WORD_CHAR_token1] = aux_sym_WORD_CHAR_token1,
  [aux_sym_PUNCTUATION_token1] = aux_sym_PUNCTUATION_token1,
  [aux_sym_WS_token1] = aux_sym_WS_token1,
  [aux_sym_NL_token1] = aux_sym_NL_token1,
  [aux_sym_LINE_TAIL_token1] = aux_sym_LINE_TAIL_token1,
  [aux_sym_COMMENT_PREFIX_token1] = aux_sym_COMMENT_PREFIX_token1,
  [anon_sym_AT] = anon_sym_AT,
  [anon_sym_EQ] = anon_sym_EQ,
  [aux_sym__var_comment_token1] = aux_sym__var_comment_token1,
  [aux_sym_request_separator_token1] = aux_sym_request_separator_token1,
  [sym_method] = sym_method,
  [aux_sym_http_version_token1] = aux_sym_http_version_token1,
  [sym_status_code] = sym_status_code,
  [sym_status_text] = sym_status_text,
  [anon_sym_COLON] = anon_sym_COLON,
  [anon_sym_LBRACE_LBRACE] = anon_sym_LBRACE_LBRACE,
  [anon_sym_RBRACE_RBRACE] = anon_sym_RBRACE_RBRACE,
  [anon_sym_LT] = anon_sym_LT,
  [aux_sym_pre_request_script_token1] = aux_sym_pre_request_script_token1,
  [aux_sym_httpyac_script_token1] = aux_sym_httpyac_script_token1,
  [anon_sym_RBRACE_RBRACE2] = anon_sym_RBRACE_RBRACE,
  [anon_sym_DOT_DOT_DOT] = anon_sym_DOT_DOT_DOT,
  [anon_sym_GT] = anon_sym_GT,
  [anon_sym_LBRACE_PERCENT] = anon_sym_LBRACE_PERCENT,
  [anon_sym_PERCENT_RBRACE] = anon_sym_PERCENT_RBRACE,
  [aux_sym_res_redirect_token1] = aux_sym_res_redirect_token1,
  [anon_sym_AT2] = anon_sym_AT,
  [aux_sym_xml_body_token1] = aux_sym_xml_body_token1,
  [aux_sym_json_body_token1] = aux_sym_json_body_token1,
  [aux_sym_graphql_data_token1] = aux_sym_graphql_data_token1,
  [aux_sym_graphql_json_body_token1] = aux_sym_graphql_json_body_token1,
  [anon_sym_LT2] = anon_sym_LT,
  [anon_sym_DASH_DASH] = anon_sym_DASH_DASH,
  [aux_sym_multipart_form_data_token1] = aux_sym_multipart_form_data_token1,
  [aux_sym_multipart_form_data_token2] = aux_sym_multipart_form_data_token2,
  [aux_sym_raw_body_token1] = aux_sym_raw_body_token1,
  [aux_sym__raw_body_token1] = aux_sym__raw_body_token1,
  [sym__not_comment] = sym__not_comment,
  [sym_header_entity] = sym_header_entity,
  [sym_identifier] = sym_identifier,
  [aux_sym_path_token1] = aux_sym_path_token1,
  [aux_sym__blank_line_token1] = aux_sym__blank_line_token1,
  [sym_document] = sym_document,
  [sym_comment] = sym_comment,
  [sym__plain_comment] = sym__plain_comment,
  [sym__var_comment] = sym__var_comment,
  [sym_request_separator] = sym_request_separator,
  [sym_section] = sym_section,
  [sym__section_content] = sym__section_content,
  [sym_http_version] = sym_http_version,
  [aux_sym__target_url_line] = aux_sym__target_url_line,
  [sym_target_url] = sym_target_url,
  [sym_response] = sym_response,
  [sym_request] = sym_request,
  [sym_header] = sym_header,
  [sym_variable] = sym_variable,
  [sym_pre_request_script] = sym_pre_request_script,
  [sym_httpyac_script] = sym_httpyac_script,
  [sym_header_injection] = sym_header_injection,
  [sym_res_handler_script] = sym_res_handler_script,
  [sym_script] = sym_script,
  [sym_res_redirect] = sym_res_redirect,
  [sym_variable_declaration] = sym_variable_declaration,
  [sym_xml_body] = sym_xml_body,
  [sym_json_body] = sym_json_body,
  [sym_graphql_body] = sym_graphql_body,
  [sym_graphql_data] = sym_graphql_data,
  [sym_graphql_json_body] = sym_json_body,
  [sym__external_body] = sym__external_body,
  [sym_external_body] = sym_external_body,
  [sym_multipart_form_data] = sym_multipart_form_data,
  [sym_raw_body] = sym_raw_body,
  [sym__raw_body] = sym__raw_body,
  [sym_path] = sym_path,
  [sym_value] = sym_value,
  [sym__blank_line] = sym__blank_line,
  [aux_sym_document_repeat1] = aux_sym_document_repeat1,
  [aux_sym_target_url_repeat1] = aux_sym_target_url_repeat1,
  [aux_sym___body_repeat1] = aux_sym___body_repeat1,
  [aux_sym___body_repeat2] = aux_sym___body_repeat2,
  [aux_sym_response_repeat1] = aux_sym_response_repeat1,
  [aux_sym_request_repeat1] = aux_sym_request_repeat1,
  [aux_sym_httpyac_script_repeat1] = aux_sym_httpyac_script_repeat1,
  [aux_sym_script_repeat1] = aux_sym_script_repeat1,
  [aux_sym_multipart_form_data_repeat1] = aux_sym_multipart_form_data_repeat1,
  [aux_sym_path_repeat1] = aux_sym_path_repeat1,
  [aux_sym_value_repeat1] = aux_sym_value_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [aux_sym_WORD_CHAR_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_PUNCTUATION_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_WS_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_NL_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_LINE_TAIL_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_COMMENT_PREFIX_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_AT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_EQ] = {
    .visible = true,
    .named = false,
  },
  [aux_sym__var_comment_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_request_separator_token1] = {
    .visible = false,
    .named = false,
  },
  [sym_method] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_http_version_token1] = {
    .visible = false,
    .named = false,
  },
  [sym_status_code] = {
    .visible = true,
    .named = true,
  },
  [sym_status_text] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_COLON] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACE_LBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACE_RBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_pre_request_script_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_httpyac_script_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_RBRACE_RBRACE2] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DOT_DOT_DOT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACE_PERCENT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PERCENT_RBRACE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_res_redirect_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_AT2] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_xml_body_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_json_body_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_graphql_data_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_graphql_json_body_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_LT2] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DASH_DASH] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_multipart_form_data_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_multipart_form_data_token2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_raw_body_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__raw_body_token1] = {
    .visible = false,
    .named = false,
  },
  [sym__not_comment] = {
    .visible = false,
    .named = true,
  },
  [sym_header_entity] = {
    .visible = true,
    .named = true,
  },
  [sym_identifier] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_path_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__blank_line_token1] = {
    .visible = false,
    .named = false,
  },
  [sym_document] = {
    .visible = true,
    .named = true,
  },
  [sym_comment] = {
    .visible = true,
    .named = true,
  },
  [sym__plain_comment] = {
    .visible = false,
    .named = true,
  },
  [sym__var_comment] = {
    .visible = false,
    .named = true,
  },
  [sym_request_separator] = {
    .visible = true,
    .named = true,
  },
  [sym_section] = {
    .visible = true,
    .named = true,
  },
  [sym__section_content] = {
    .visible = false,
    .named = true,
  },
  [sym_http_version] = {
    .visible = true,
    .named = true,
  },
  [aux_sym__target_url_line] = {
    .visible = false,
    .named = false,
  },
  [sym_target_url] = {
    .visible = true,
    .named = true,
  },
  [sym_response] = {
    .visible = true,
    .named = true,
  },
  [sym_request] = {
    .visible = true,
    .named = true,
  },
  [sym_header] = {
    .visible = true,
    .named = true,
  },
  [sym_variable] = {
    .visible = true,
    .named = true,
  },
  [sym_pre_request_script] = {
    .visible = true,
    .named = true,
  },
  [sym_httpyac_script] = {
    .visible = true,
    .named = true,
  },
  [sym_header_injection] = {
    .visible = true,
    .named = true,
  },
  [sym_res_handler_script] = {
    .visible = true,
    .named = true,
  },
  [sym_script] = {
    .visible = true,
    .named = true,
  },
  [sym_res_redirect] = {
    .visible = true,
    .named = true,
  },
  [sym_variable_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_xml_body] = {
    .visible = true,
    .named = true,
  },
  [sym_json_body] = {
    .visible = true,
    .named = true,
  },
  [sym_graphql_body] = {
    .visible = true,
    .named = true,
  },
  [sym_graphql_data] = {
    .visible = true,
    .named = true,
  },
  [sym_graphql_json_body] = {
    .visible = true,
    .named = true,
  },
  [sym__external_body] = {
    .visible = false,
    .named = true,
  },
  [sym_external_body] = {
    .visible = true,
    .named = true,
  },
  [sym_multipart_form_data] = {
    .visible = true,
    .named = true,
  },
  [sym_raw_body] = {
    .visible = true,
    .named = true,
  },
  [sym__raw_body] = {
    .visible = false,
    .named = true,
  },
  [sym_path] = {
    .visible = true,
    .named = true,
  },
  [sym_value] = {
    .visible = true,
    .named = true,
  },
  [sym__blank_line] = {
    .visible = false,
    .named = true,
  },
  [aux_sym_document_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_target_url_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym___body_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym___body_repeat2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_response_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_request_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_httpyac_script_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_script_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_multipart_form_data_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_path_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_value_repeat1] = {
    .visible = false,
    .named = false,
  },
};

enum ts_field_identifiers {
  field_body = 1,
  field_header = 2,
  field_injection = 3,
  field_method = 4,
  field_name = 5,
  field_path = 6,
  field_request = 7,
  field_response = 8,
  field_url = 9,
  field_value = 10,
  field_version = 11,
};

static const char * const ts_field_names[] = {
  [0] = NULL,
  [field_body] = "body",
  [field_header] = "header",
  [field_injection] = "injection",
  [field_method] = "method",
  [field_name] = "name",
  [field_path] = "path",
  [field_request] = "request",
  [field_response] = "response",
  [field_url] = "url",
  [field_value] = "value",
  [field_version] = "version",
};

static const TSFieldMapSlice ts_field_map_slices[PRODUCTION_ID_COUNT] = {
  [1] = {.index = 0, .length = 2},
  [2] = {.index = 2, .length = 2},
  [3] = {.index = 4, .length = 1},
  [4] = {.index = 5, .length = 1},
  [5] = {.index = 6, .length = 2},
  [6] = {.index = 8, .length = 1},
  [7] = {.index = 9, .length = 1},
  [8] = {.index = 10, .length = 1},
  [9] = {.index = 11, .length = 1},
  [10] = {.index = 12, .length = 1},
  [11] = {.index = 13, .length = 3},
  [12] = {.index = 16, .length = 1},
  [13] = {.index = 17, .length = 1},
  [14] = {.index = 18, .length = 2},
  [15] = {.index = 20, .length = 2},
  [16] = {.index = 0, .length = 2},
  [17] = {.index = 22, .length = 1},
  [18] = {.index = 23, .length = 2},
  [19] = {.index = 25, .length = 4},
  [20] = {.index = 29, .length = 4},
  [21] = {.index = 33, .length = 2},
  [22] = {.index = 35, .length = 4},
  [23] = {.index = 39, .length = 1},
  [24] = {.index = 40, .length = 2},
  [25] = {.index = 42, .length = 4},
  [26] = {.index = 46, .length = 2},
  [27] = {.index = 48, .length = 3},
  [28] = {.index = 51, .length = 3},
  [29] = {.index = 54, .length = 2},
  [30] = {.index = 56, .length = 1},
  [31] = {.index = 57, .length = 3},
  [32] = {.index = 60, .length = 2},
  [33] = {.index = 62, .length = 1},
  [34] = {.index = 63, .length = 2},
  [35] = {.index = 65, .length = 5},
  [36] = {.index = 70, .length = 5},
  [37] = {.index = 75, .length = 2},
  [38] = {.index = 77, .length = 1},
  [39] = {.index = 78, .length = 2},
  [40] = {.index = 80, .length = 1},
  [41] = {.index = 81, .length = 5},
  [42] = {.index = 86, .length = 2},
  [43] = {.index = 88, .length = 1},
  [44] = {.index = 89, .length = 4},
  [45] = {.index = 93, .length = 2},
  [46] = {.index = 95, .length = 1},
  [47] = {.index = 96, .length = 2},
  [48] = {.index = 98, .length = 2},
  [49] = {.index = 100, .length = 6},
  [50] = {.index = 106, .length = 2},
};

static const TSFieldMapEntry ts_field_map_entries[] = {
  [0] =
    {field_name, 0, .inherited = true},
    {field_value, 0, .inherited = true},
  [2] =
    {field_request, 0, .inherited = true},
    {field_response, 0, .inherited = true},
  [4] =
    {field_response, 0},
  [5] =
    {field_request, 0},
  [6] =
    {field_request, 1, .inherited = true},
    {field_response, 1, .inherited = true},
  [8] =
    {field_url, 0},
  [9] =
    {field_value, 1},
  [10] =
    {field_name, 1},
  [11] =
    {field_header, 0},
  [12] =
    {field_injection, 0},
  [13] =
    {field_header, 2, .inherited = true},
    {field_injection, 2, .inherited = true},
    {field_url, 0},
  [16] =
    {field_name, 2},
  [17] =
    {field_value, 2},
  [18] =
    {field_method, 0},
    {field_url, 2},
  [20] =
    {field_url, 0},
    {field_version, 2},
  [22] =
    {field_body, 0},
  [23] =
    {field_body, 3, .inherited = true},
    {field_url, 0},
  [25] =
    {field_header, 0, .inherited = true},
    {field_header, 1, .inherited = true},
    {field_injection, 0, .inherited = true},
    {field_injection, 1, .inherited = true},
  [29] =
    {field_header, 4, .inherited = true},
    {field_injection, 4, .inherited = true},
    {field_method, 0},
    {field_url, 2},
  [33] =
    {field_name, 1},
    {field_value, 3},
  [35] =
    {field_header, 4, .inherited = true},
    {field_injection, 4, .inherited = true},
    {field_url, 0},
    {field_version, 2},
  [39] =
    {field_name, 0},
  [40] =
    {field_body, 0, .inherited = true},
    {field_body, 1, .inherited = true},
  [42] =
    {field_body, 4, .inherited = true},
    {field_header, 2, .inherited = true},
    {field_injection, 2, .inherited = true},
    {field_url, 0},
  [46] =
    {field_name, 2},
    {field_value, 4},
  [48] =
    {field_method, 0},
    {field_url, 2},
    {field_version, 4},
  [51] =
    {field_body, 5, .inherited = true},
    {field_method, 0},
    {field_url, 2},
  [54] =
    {field_name, 1},
    {field_value, 4},
  [56] =
    {field_header, 5, .inherited = true},
  [57] =
    {field_body, 5, .inherited = true},
    {field_url, 0},
    {field_version, 2},
  [60] =
    {field_name, 0},
    {field_value, 2},
  [62] =
    {field_path, 2},
  [63] =
    {field_name, 2},
    {field_value, 5},
  [65] =
    {field_header, 6, .inherited = true},
    {field_injection, 6, .inherited = true},
    {field_method, 0},
    {field_url, 2},
    {field_version, 4},
  [70] =
    {field_body, 6, .inherited = true},
    {field_header, 4, .inherited = true},
    {field_injection, 4, .inherited = true},
    {field_method, 0},
    {field_url, 2},
  [75] =
    {field_name, 1},
    {field_value, 5},
  [77] =
    {field_body, 6, .inherited = true},
  [78] =
    {field_header, 0, .inherited = true},
    {field_header, 1, .inherited = true},
  [80] =
    {field_header, 6, .inherited = true},
  [81] =
    {field_body, 6, .inherited = true},
    {field_header, 4, .inherited = true},
    {field_injection, 4, .inherited = true},
    {field_url, 0},
    {field_version, 2},
  [86] =
    {field_name, 0},
    {field_value, 3},
  [88] =
    {field_path, 3},
  [89] =
    {field_body, 7, .inherited = true},
    {field_method, 0},
    {field_url, 2},
    {field_version, 4},
  [93] =
    {field_body, 7, .inherited = true},
    {field_header, 5, .inherited = true},
  [95] =
    {field_body, 7, .inherited = true},
  [96] =
    {field_name, 0},
    {field_value, 4},
  [98] =
    {field_name, 2},
    {field_path, 4},
  [100] =
    {field_body, 8, .inherited = true},
    {field_header, 6, .inherited = true},
    {field_injection, 6, .inherited = true},
    {field_method, 0},
    {field_url, 2},
    {field_version, 4},
  [106] =
    {field_body, 8, .inherited = true},
    {field_header, 6, .inherited = true},
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
  [16] = {
    [0] = sym_comment,
  },
};

static const uint16_t ts_non_terminal_alias_map[] = {
  sym__var_comment, 2,
    sym__var_comment,
    sym_comment,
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
  [45] = 34,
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
  [56] = 35,
  [57] = 57,
  [58] = 58,
  [59] = 59,
  [60] = 57,
  [61] = 59,
  [62] = 62,
  [63] = 63,
  [64] = 39,
  [65] = 65,
  [66] = 47,
  [67] = 67,
  [68] = 40,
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
  [80] = 80,
  [81] = 81,
  [82] = 82,
  [83] = 83,
  [84] = 40,
  [85] = 85,
  [86] = 86,
  [87] = 87,
  [88] = 88,
  [89] = 47,
  [90] = 90,
  [91] = 49,
  [92] = 51,
  [93] = 93,
  [94] = 94,
  [95] = 54,
  [96] = 39,
  [97] = 97,
  [98] = 98,
  [99] = 99,
  [100] = 90,
  [101] = 93,
  [102] = 87,
  [103] = 86,
  [104] = 104,
  [105] = 88,
  [106] = 83,
  [107] = 39,
  [108] = 47,
  [109] = 109,
  [110] = 110,
  [111] = 111,
  [112] = 112,
  [113] = 113,
  [114] = 51,
  [115] = 115,
  [116] = 40,
  [117] = 117,
  [118] = 98,
  [119] = 99,
  [120] = 49,
  [121] = 121,
  [122] = 122,
  [123] = 123,
  [124] = 124,
  [125] = 125,
  [126] = 54,
  [127] = 127,
  [128] = 73,
  [129] = 129,
  [130] = 130,
  [131] = 131,
  [132] = 129,
  [133] = 130,
  [134] = 134,
  [135] = 135,
  [136] = 136,
  [137] = 137,
  [138] = 138,
  [139] = 139,
  [140] = 140,
  [141] = 138,
  [142] = 142,
  [143] = 139,
  [144] = 144,
  [145] = 145,
  [146] = 146,
  [147] = 139,
  [148] = 142,
  [149] = 139,
  [150] = 150,
  [151] = 151,
  [152] = 152,
  [153] = 153,
  [154] = 154,
  [155] = 136,
  [156] = 145,
  [157] = 152,
  [158] = 158,
  [159] = 152,
  [160] = 160,
  [161] = 161,
  [162] = 162,
  [163] = 163,
  [164] = 164,
  [165] = 152,
  [166] = 166,
  [167] = 167,
  [168] = 168,
  [169] = 169,
  [170] = 170,
  [171] = 171,
  [172] = 172,
  [173] = 168,
  [174] = 171,
  [175] = 172,
  [176] = 167,
  [177] = 172,
  [178] = 171,
  [179] = 168,
  [180] = 167,
  [181] = 181,
  [182] = 181,
  [183] = 183,
  [184] = 184,
  [185] = 185,
  [186] = 186,
  [187] = 187,
  [188] = 188,
  [189] = 189,
  [190] = 190,
  [191] = 191,
  [192] = 190,
  [193] = 191,
  [194] = 181,
  [195] = 195,
  [196] = 196,
  [197] = 181,
  [198] = 198,
  [199] = 199,
  [200] = 200,
  [201] = 200,
  [202] = 202,
  [203] = 203,
  [204] = 204,
  [205] = 205,
  [206] = 206,
  [207] = 202,
  [208] = 208,
  [209] = 209,
  [210] = 202,
  [211] = 200,
  [212] = 212,
  [213] = 213,
  [214] = 205,
  [215] = 205,
  [216] = 216,
  [217] = 217,
  [218] = 218,
  [219] = 216,
  [220] = 220,
  [221] = 212,
  [222] = 222,
  [223] = 212,
  [224] = 224,
  [225] = 225,
  [226] = 226,
  [227] = 227,
  [228] = 228,
  [229] = 229,
  [230] = 230,
  [231] = 231,
  [232] = 232,
  [233] = 233,
  [234] = 234,
  [235] = 235,
  [236] = 236,
  [237] = 237,
  [238] = 238,
  [239] = 229,
  [240] = 240,
  [241] = 241,
  [242] = 242,
  [243] = 243,
  [244] = 244,
  [245] = 245,
  [246] = 246,
  [247] = 247,
  [248] = 248,
  [249] = 249,
  [250] = 250,
  [251] = 251,
  [252] = 252,
  [253] = 253,
  [254] = 254,
  [255] = 248,
  [256] = 230,
  [257] = 257,
  [258] = 258,
  [259] = 259,
  [260] = 260,
  [261] = 261,
  [262] = 235,
  [263] = 231,
  [264] = 264,
  [265] = 252,
  [266] = 266,
  [267] = 267,
  [268] = 268,
  [269] = 269,
  [270] = 270,
  [271] = 254,
  [272] = 248,
  [273] = 258,
  [274] = 231,
  [275] = 275,
  [276] = 258,
  [277] = 231,
  [278] = 232,
  [279] = 266,
  [280] = 251,
  [281] = 253,
  [282] = 254,
  [283] = 283,
  [284] = 258,
  [285] = 241,
  [286] = 286,
  [287] = 232,
  [288] = 288,
  [289] = 251,
  [290] = 290,
  [291] = 291,
  [292] = 232,
  [293] = 293,
  [294] = 294,
};

static TSCharacterRange aux_sym_WORD_CHAR_token1_character_set_1[] = {
  {'0', '9'}, {'A', 'Z'}, {'a', 'z'}, {0xaa, 0xaa}, {0xb2, 0xb3}, {0xb5, 0xb5}, {0xb9, 0xba}, {0xbc, 0xbe},
  {0xc0, 0xd6}, {0xd8, 0xf6}, {0xf8, 0x2c1}, {0x2c6, 0x2d1}, {0x2e0, 0x2e4}, {0x2ec, 0x2ec}, {0x2ee, 0x2ee}, {0x370, 0x374},
  {0x376, 0x377}, {0x37a, 0x37d}, {0x37f, 0x37f}, {0x386, 0x386}, {0x388, 0x38a}, {0x38c, 0x38c}, {0x38e, 0x3a1}, {0x3a3, 0x3f5},
  {0x3f7, 0x481}, {0x48a, 0x52f}, {0x531, 0x556}, {0x559, 0x559}, {0x560, 0x588}, {0x5d0, 0x5ea}, {0x5ef, 0x5f2}, {0x620, 0x64a},
  {0x660, 0x669}, {0x66e, 0x66f}, {0x671, 0x6d3}, {0x6d5, 0x6d5}, {0x6e5, 0x6e6}, {0x6ee, 0x6fc}, {0x6ff, 0x6ff}, {0x710, 0x710},
  {0x712, 0x72f}, {0x74d, 0x7a5}, {0x7b1, 0x7b1}, {0x7c0, 0x7ea}, {0x7f4, 0x7f5}, {0x7fa, 0x7fa}, {0x800, 0x815}, {0x81a, 0x81a},
  {0x824, 0x824}, {0x828, 0x828}, {0x840, 0x858}, {0x860, 0x86a}, {0x870, 0x887}, {0x889, 0x88e}, {0x8a0, 0x8c9}, {0x904, 0x939},
  {0x93d, 0x93d}, {0x950, 0x950}, {0x958, 0x961}, {0x966, 0x96f}, {0x971, 0x980}, {0x985, 0x98c}, {0x98f, 0x990}, {0x993, 0x9a8},
  {0x9aa, 0x9b0}, {0x9b2, 0x9b2}, {0x9b6, 0x9b9}, {0x9bd, 0x9bd}, {0x9ce, 0x9ce}, {0x9dc, 0x9dd}, {0x9df, 0x9e1}, {0x9e6, 0x9f1},
  {0x9f4, 0x9f9}, {0x9fc, 0x9fc}, {0xa05, 0xa0a}, {0xa0f, 0xa10}, {0xa13, 0xa28}, {0xa2a, 0xa30}, {0xa32, 0xa33}, {0xa35, 0xa36},
  {0xa38, 0xa39}, {0xa59, 0xa5c}, {0xa5e, 0xa5e}, {0xa66, 0xa6f}, {0xa72, 0xa74}, {0xa85, 0xa8d}, {0xa8f, 0xa91}, {0xa93, 0xaa8},
  {0xaaa, 0xab0}, {0xab2, 0xab3}, {0xab5, 0xab9}, {0xabd, 0xabd}, {0xad0, 0xad0}, {0xae0, 0xae1}, {0xae6, 0xaef}, {0xaf9, 0xaf9},
  {0xb05, 0xb0c}, {0xb0f, 0xb10}, {0xb13, 0xb28}, {0xb2a, 0xb30}, {0xb32, 0xb33}, {0xb35, 0xb39}, {0xb3d, 0xb3d}, {0xb5c, 0xb5d},
  {0xb5f, 0xb61}, {0xb66, 0xb6f}, {0xb71, 0xb77}, {0xb83, 0xb83}, {0xb85, 0xb8a}, {0xb8e, 0xb90}, {0xb92, 0xb95}, {0xb99, 0xb9a},
  {0xb9c, 0xb9c}, {0xb9e, 0xb9f}, {0xba3, 0xba4}, {0xba8, 0xbaa}, {0xbae, 0xbb9}, {0xbd0, 0xbd0}, {0xbe6, 0xbf2}, {0xc05, 0xc0c},
  {0xc0e, 0xc10}, {0xc12, 0xc28}, {0xc2a, 0xc39}, {0xc3d, 0xc3d}, {0xc58, 0xc5a}, {0xc5d, 0xc5d}, {0xc60, 0xc61}, {0xc66, 0xc6f},
  {0xc78, 0xc7e}, {0xc80, 0xc80}, {0xc85, 0xc8c}, {0xc8e, 0xc90}, {0xc92, 0xca8}, {0xcaa, 0xcb3}, {0xcb5, 0xcb9}, {0xcbd, 0xcbd},
  {0xcdd, 0xcde}, {0xce0, 0xce1}, {0xce6, 0xcef}, {0xcf1, 0xcf2}, {0xd04, 0xd0c}, {0xd0e, 0xd10}, {0xd12, 0xd3a}, {0xd3d, 0xd3d},
  {0xd4e, 0xd4e}, {0xd54, 0xd56}, {0xd58, 0xd61}, {0xd66, 0xd78}, {0xd7a, 0xd7f}, {0xd85, 0xd96}, {0xd9a, 0xdb1}, {0xdb3, 0xdbb},
  {0xdbd, 0xdbd}, {0xdc0, 0xdc6}, {0xde6, 0xdef}, {0xe01, 0xe30}, {0xe32, 0xe33}, {0xe40, 0xe46}, {0xe50, 0xe59}, {0xe81, 0xe82},
  {0xe84, 0xe84}, {0xe86, 0xe8a}, {0xe8c, 0xea3}, {0xea5, 0xea5}, {0xea7, 0xeb0}, {0xeb2, 0xeb3}, {0xebd, 0xebd}, {0xec0, 0xec4},
  {0xec6, 0xec6}, {0xed0, 0xed9}, {0xedc, 0xedf}, {0xf00, 0xf00}, {0xf20, 0xf33}, {0xf40, 0xf47}, {0xf49, 0xf6c}, {0xf88, 0xf8c},
  {0x1000, 0x102a}, {0x103f, 0x1049}, {0x1050, 0x1055}, {0x105a, 0x105d}, {0x1061, 0x1061}, {0x1065, 0x1066}, {0x106e, 0x1070}, {0x1075, 0x1081},
  {0x108e, 0x108e}, {0x1090, 0x1099}, {0x10a0, 0x10c5}, {0x10c7, 0x10c7}, {0x10cd, 0x10cd}, {0x10d0, 0x10fa}, {0x10fc, 0x1248}, {0x124a, 0x124d},
  {0x1250, 0x1256}, {0x1258, 0x1258}, {0x125a, 0x125d}, {0x1260, 0x1288}, {0x128a, 0x128d}, {0x1290, 0x12b0}, {0x12b2, 0x12b5}, {0x12b8, 0x12be},
  {0x12c0, 0x12c0}, {0x12c2, 0x12c5}, {0x12c8, 0x12d6}, {0x12d8, 0x1310}, {0x1312, 0x1315}, {0x1318, 0x135a}, {0x1369, 0x137c}, {0x1380, 0x138f},
  {0x13a0, 0x13f5}, {0x13f8, 0x13fd}, {0x1401, 0x166c}, {0x166f, 0x167f}, {0x1681, 0x169a}, {0x16a0, 0x16ea}, {0x16ee, 0x16f8}, {0x1700, 0x1711},
  {0x171f, 0x1731}, {0x1740, 0x1751}, {0x1760, 0x176c}, {0x176e, 0x1770}, {0x1780, 0x17b3}, {0x17d7, 0x17d7}, {0x17dc, 0x17dc}, {0x17e0, 0x17e9},
  {0x17f0, 0x17f9}, {0x1810, 0x1819}, {0x1820, 0x1878}, {0x1880, 0x1884}, {0x1887, 0x18a8}, {0x18aa, 0x18aa}, {0x18b0, 0x18f5}, {0x1900, 0x191e},
  {0x1946, 0x196d}, {0x1970, 0x1974}, {0x1980, 0x19ab}, {0x19b0, 0x19c9}, {0x19d0, 0x19da}, {0x1a00, 0x1a16}, {0x1a20, 0x1a54}, {0x1a80, 0x1a89},
  {0x1a90, 0x1a99}, {0x1aa7, 0x1aa7}, {0x1b05, 0x1b33}, {0x1b45, 0x1b4c}, {0x1b50, 0x1b59}, {0x1b83, 0x1ba0}, {0x1bae, 0x1be5}, {0x1c00, 0x1c23},
  {0x1c40, 0x1c49}, {0x1c4d, 0x1c7d}, {0x1c80, 0x1c88}, {0x1c90, 0x1cba}, {0x1cbd, 0x1cbf}, {0x1ce9, 0x1cec}, {0x1cee, 0x1cf3}, {0x1cf5, 0x1cf6},
  {0x1cfa, 0x1cfa}, {0x1d00, 0x1dbf}, {0x1e00, 0x1f15}, {0x1f18, 0x1f1d}, {0x1f20, 0x1f45}, {0x1f48, 0x1f4d}, {0x1f50, 0x1f57}, {0x1f59, 0x1f59},
  {0x1f5b, 0x1f5b}, {0x1f5d, 0x1f5d}, {0x1f5f, 0x1f7d}, {0x1f80, 0x1fb4}, {0x1fb6, 0x1fbc}, {0x1fbe, 0x1fbe}, {0x1fc2, 0x1fc4}, {0x1fc6, 0x1fcc},
  {0x1fd0, 0x1fd3}, {0x1fd6, 0x1fdb}, {0x1fe0, 0x1fec}, {0x1ff2, 0x1ff4}, {0x1ff6, 0x1ffc}, {0x2070, 0x2071}, {0x2074, 0x2079}, {0x207f, 0x2089},
  {0x2090, 0x209c}, {0x2102, 0x2102}, {0x2107, 0x2107}, {0x210a, 0x2113}, {0x2115, 0x2115}, {0x2119, 0x211d}, {0x2124, 0x2124}, {0x2126, 0x2126},
  {0x2128, 0x2128}, {0x212a, 0x212d}, {0x212f, 0x2139}, {0x213c, 0x213f}, {0x2145, 0x2149}, {0x214e, 0x214e}, {0x2150, 0x2189}, {0x2460, 0x249b},
  {0x24ea, 0x24ff}, {0x2776, 0x2793}, {0x2c00, 0x2ce4}, {0x2ceb, 0x2cee}, {0x2cf2, 0x2cf3}, {0x2cfd, 0x2cfd}, {0x2d00, 0x2d25}, {0x2d27, 0x2d27},
  {0x2d2d, 0x2d2d}, {0x2d30, 0x2d67}, {0x2d6f, 0x2d6f}, {0x2d80, 0x2d96}, {0x2da0, 0x2da6}, {0x2da8, 0x2dae}, {0x2db0, 0x2db6}, {0x2db8, 0x2dbe},
  {0x2dc0, 0x2dc6}, {0x2dc8, 0x2dce}, {0x2dd0, 0x2dd6}, {0x2dd8, 0x2dde}, {0x2e2f, 0x2e2f}, {0x3005, 0x3007}, {0x3021, 0x3029}, {0x3031, 0x3035},
  {0x3038, 0x303c}, {0x3041, 0x3096}, {0x309d, 0x309f}, {0x30a1, 0x30fa}, {0x30fc, 0x30ff}, {0x3105, 0x312f}, {0x3131, 0x318e}, {0x3192, 0x3195},
  {0x31a0, 0x31bf}, {0x31f0, 0x31ff}, {0x3220, 0x3229}, {0x3248, 0x324f}, {0x3251, 0x325f}, {0x3280, 0x3289}, {0x32b1, 0x32bf}, {0x3400, 0x3400},
  {0x4dbf, 0x4dbf}, {0x4e00, 0x4e00}, {0x9fff, 0xa48c}, {0xa4d0, 0xa4fd}, {0xa500, 0xa60c}, {0xa610, 0xa62b}, {0xa640, 0xa66e}, {0xa67f, 0xa69d},
  {0xa6a0, 0xa6ef}, {0xa717, 0xa71f}, {0xa722, 0xa788}, {0xa78b, 0xa7ca}, {0xa7d0, 0xa7d1}, {0xa7d3, 0xa7d3}, {0xa7d5, 0xa7d9}, {0xa7f2, 0xa801},
  {0xa803, 0xa805}, {0xa807, 0xa80a}, {0xa80c, 0xa822}, {0xa830, 0xa835}, {0xa840, 0xa873}, {0xa882, 0xa8b3}, {0xa8d0, 0xa8d9}, {0xa8f2, 0xa8f7},
  {0xa8fb, 0xa8fb}, {0xa8fd, 0xa8fe}, {0xa900, 0xa925}, {0xa930, 0xa946}, {0xa960, 0xa97c}, {0xa984, 0xa9b2}, {0xa9cf, 0xa9d9}, {0xa9e0, 0xa9e4},
  {0xa9e6, 0xa9fe}, {0xaa00, 0xaa28}, {0xaa40, 0xaa42}, {0xaa44, 0xaa4b}, {0xaa50, 0xaa59}, {0xaa60, 0xaa76}, {0xaa7a, 0xaa7a}, {0xaa7e, 0xaaaf},
  {0xaab1, 0xaab1}, {0xaab5, 0xaab6}, {0xaab9, 0xaabd}, {0xaac0, 0xaac0}, {0xaac2, 0xaac2}, {0xaadb, 0xaadd}, {0xaae0, 0xaaea}, {0xaaf2, 0xaaf4},
  {0xab01, 0xab06}, {0xab09, 0xab0e}, {0xab11, 0xab16}, {0xab20, 0xab26}, {0xab28, 0xab2e}, {0xab30, 0xab5a}, {0xab5c, 0xab69}, {0xab70, 0xabe2},
  {0xabf0, 0xabf9}, {0xac00, 0xac00}, {0xd7a3, 0xd7a3}, {0xd7b0, 0xd7c6}, {0xd7cb, 0xd7fb}, {0xf900, 0xfa6d}, {0xfa70, 0xfad9}, {0xfb00, 0xfb06},
  {0xfb13, 0xfb17}, {0xfb1d, 0xfb1d}, {0xfb1f, 0xfb28}, {0xfb2a, 0xfb36}, {0xfb38, 0xfb3c}, {0xfb3e, 0xfb3e}, {0xfb40, 0xfb41}, {0xfb43, 0xfb44},
  {0xfb46, 0xfbb1}, {0xfbd3, 0xfd3d}, {0xfd50, 0xfd8f}, {0xfd92, 0xfdc7}, {0xfdf0, 0xfdfb}, {0xfe70, 0xfe74}, {0xfe76, 0xfefc}, {0xff10, 0xff19},
  {0xff21, 0xff3a}, {0xff41, 0xff5a}, {0xff66, 0xffbe}, {0xffc2, 0xffc7}, {0xffca, 0xffcf}, {0xffd2, 0xffd7}, {0xffda, 0xffdc}, {0x10000, 0x1000b},
  {0x1000d, 0x10026}, {0x10028, 0x1003a}, {0x1003c, 0x1003d}, {0x1003f, 0x1004d}, {0x10050, 0x1005d}, {0x10080, 0x100fa}, {0x10107, 0x10133}, {0x10140, 0x10178},
  {0x1018a, 0x1018b}, {0x10280, 0x1029c}, {0x102a0, 0x102d0}, {0x102e1, 0x102fb}, {0x10300, 0x10323}, {0x1032d, 0x1034a}, {0x10350, 0x10375}, {0x10380, 0x1039d},
  {0x103a0, 0x103c3}, {0x103c8, 0x103cf}, {0x103d1, 0x103d5}, {0x10400, 0x1049d}, {0x104a0, 0x104a9}, {0x104b0, 0x104d3}, {0x104d8, 0x104fb}, {0x10500, 0x10527},
  {0x10530, 0x10563}, {0x10570, 0x1057a}, {0x1057c, 0x1058a}, {0x1058c, 0x10592}, {0x10594, 0x10595}, {0x10597, 0x105a1}, {0x105a3, 0x105b1}, {0x105b3, 0x105b9},
  {0x105bb, 0x105bc}, {0x10600, 0x10736}, {0x10740, 0x10755}, {0x10760, 0x10767}, {0x10780, 0x10785}, {0x10787, 0x107b0}, {0x107b2, 0x107ba}, {0x10800, 0x10805},
  {0x10808, 0x10808}, {0x1080a, 0x10835}, {0x10837, 0x10838}, {0x1083c, 0x1083c}, {0x1083f, 0x10855}, {0x10858, 0x10876}, {0x10879, 0x1089e}, {0x108a7, 0x108af},
  {0x108e0, 0x108f2}, {0x108f4, 0x108f5}, {0x108fb, 0x1091b},
};

static TSCharacterRange aux_sym_PUNCTUATION_token1_character_set_1[] = {
  {0, '\t'}, {0x0b, '\f'}, {0x0e, 0x1f}, {'!', '/'}, {':', '@'}, {'[', '`'}, {'{', 0x9f}, {0xa1, 0xa9},
  {0xab, 0xb1}, {0xb4, 0xb4}, {0xb6, 0xb8}, {0xbb, 0xbb}, {0xbf, 0xbf}, {0xd7, 0xd7}, {0xf7, 0xf7}, {0x2c2, 0x2c5},
  {0x2d2, 0x2df}, {0x2e5, 0x2eb}, {0x2ed, 0x2ed}, {0x2ef, 0x36f}, {0x375, 0x375}, {0x378, 0x379}, {0x37e, 0x37e}, {0x380, 0x385},
  {0x387, 0x387}, {0x38b, 0x38b}, {0x38d, 0x38d}, {0x3a2, 0x3a2}, {0x3f6, 0x3f6}, {0x482, 0x489}, {0x530, 0x530}, {0x557, 0x558},
  {0x55a, 0x55f}, {0x589, 0x5cf}, {0x5eb, 0x5ee}, {0x5f3, 0x61f}, {0x64b, 0x65f}, {0x66a, 0x66d}, {0x670, 0x670}, {0x6d4, 0x6d4},
  {0x6d6, 0x6e4}, {0x6e7, 0x6ed}, {0x6fd, 0x6fe}, {0x700, 0x70f}, {0x711, 0x711}, {0x730, 0x74c}, {0x7a6, 0x7b0}, {0x7b2, 0x7bf},
  {0x7eb, 0x7f3}, {0x7f6, 0x7f9}, {0x7fb, 0x7ff}, {0x816, 0x819}, {0x81b, 0x823}, {0x825, 0x827}, {0x829, 0x83f}, {0x859, 0x85f},
  {0x86b, 0x86f}, {0x888, 0x888}, {0x88f, 0x89f}, {0x8ca, 0x903}, {0x93a, 0x93c}, {0x93e, 0x94f}, {0x951, 0x957}, {0x962, 0x965},
  {0x970, 0x970}, {0x981, 0x984}, {0x98d, 0x98e}, {0x991, 0x992}, {0x9a9, 0x9a9}, {0x9b1, 0x9b1}, {0x9b3, 0x9b5}, {0x9ba, 0x9bc},
  {0x9be, 0x9cd}, {0x9cf, 0x9db}, {0x9de, 0x9de}, {0x9e2, 0x9e5}, {0x9f2, 0x9f3}, {0x9fa, 0x9fb}, {0x9fd, 0xa04}, {0xa0b, 0xa0e},
  {0xa11, 0xa12}, {0xa29, 0xa29}, {0xa31, 0xa31}, {0xa34, 0xa34}, {0xa37, 0xa37}, {0xa3a, 0xa58}, {0xa5d, 0xa5d}, {0xa5f, 0xa65},
  {0xa70, 0xa71}, {0xa75, 0xa84}, {0xa8e, 0xa8e}, {0xa92, 0xa92}, {0xaa9, 0xaa9}, {0xab1, 0xab1}, {0xab4, 0xab4}, {0xaba, 0xabc},
  {0xabe, 0xacf}, {0xad1, 0xadf}, {0xae2, 0xae5}, {0xaf0, 0xaf8}, {0xafa, 0xb04}, {0xb0d, 0xb0e}, {0xb11, 0xb12}, {0xb29, 0xb29},
  {0xb31, 0xb31}, {0xb34, 0xb34}, {0xb3a, 0xb3c}, {0xb3e, 0xb5b}, {0xb5e, 0xb5e}, {0xb62, 0xb65}, {0xb70, 0xb70}, {0xb78, 0xb82},
  {0xb84, 0xb84}, {0xb8b, 0xb8d}, {0xb91, 0xb91}, {0xb96, 0xb98}, {0xb9b, 0xb9b}, {0xb9d, 0xb9d}, {0xba0, 0xba2}, {0xba5, 0xba7},
  {0xbab, 0xbad}, {0xbba, 0xbcf}, {0xbd1, 0xbe5}, {0xbf3, 0xc04}, {0xc0d, 0xc0d}, {0xc11, 0xc11}, {0xc29, 0xc29}, {0xc3a, 0xc3c},
  {0xc3e, 0xc57}, {0xc5b, 0xc5c}, {0xc5e, 0xc5f}, {0xc62, 0xc65}, {0xc70, 0xc77}, {0xc7f, 0xc7f}, {0xc81, 0xc84}, {0xc8d, 0xc8d},
  {0xc91, 0xc91}, {0xca9, 0xca9}, {0xcb4, 0xcb4}, {0xcba, 0xcbc}, {0xcbe, 0xcdc}, {0xcdf, 0xcdf}, {0xce2, 0xce5}, {0xcf0, 0xcf0},
  {0xcf3, 0xd03}, {0xd0d, 0xd0d}, {0xd11, 0xd11}, {0xd3b, 0xd3c}, {0xd3e, 0xd4d}, {0xd4f, 0xd53}, {0xd57, 0xd57}, {0xd62, 0xd65},
  {0xd79, 0xd79}, {0xd80, 0xd84}, {0xd97, 0xd99}, {0xdb2, 0xdb2}, {0xdbc, 0xdbc}, {0xdbe, 0xdbf}, {0xdc7, 0xde5}, {0xdf0, 0xe00},
  {0xe31, 0xe31}, {0xe34, 0xe3f}, {0xe47, 0xe4f}, {0xe5a, 0xe80}, {0xe83, 0xe83}, {0xe85, 0xe85}, {0xe8b, 0xe8b}, {0xea4, 0xea4},
  {0xea6, 0xea6}, {0xeb1, 0xeb1}, {0xeb4, 0xebc}, {0xebe, 0xebf}, {0xec5, 0xec5}, {0xec7, 0xecf}, {0xeda, 0xedb}, {0xee0, 0xeff},
  {0xf01, 0xf1f}, {0xf34, 0xf3f}, {0xf48, 0xf48}, {0xf6d, 0xf87}, {0xf8d, 0xfff}, {0x102b, 0x103e}, {0x104a, 0x104f}, {0x1056, 0x1059},
  {0x105e, 0x1060}, {0x1062, 0x1064}, {0x1067, 0x106d}, {0x1071, 0x1074}, {0x1082, 0x108d}, {0x108f, 0x108f}, {0x109a, 0x109f}, {0x10c6, 0x10c6},
  {0x10c8, 0x10cc}, {0x10ce, 0x10cf}, {0x10fb, 0x10fb}, {0x1249, 0x1249}, {0x124e, 0x124f}, {0x1257, 0x1257}, {0x1259, 0x1259}, {0x125e, 0x125f},
  {0x1289, 0x1289}, {0x128e, 0x128f}, {0x12b1, 0x12b1}, {0x12b6, 0x12b7}, {0x12bf, 0x12bf}, {0x12c1, 0x12c1}, {0x12c6, 0x12c7}, {0x12d7, 0x12d7},
  {0x1311, 0x1311}, {0x1316, 0x1317}, {0x135b, 0x1368}, {0x137d, 0x137f}, {0x1390, 0x139f}, {0x13f6, 0x13f7}, {0x13fe, 0x1400}, {0x166d, 0x166e},
  {0x169b, 0x169f}, {0x16eb, 0x16ed}, {0x16f9, 0x16ff}, {0x1712, 0x171e}, {0x1732, 0x173f}, {0x1752, 0x175f}, {0x176d, 0x176d}, {0x1771, 0x177f},
  {0x17b4, 0x17d6}, {0x17d8, 0x17db}, {0x17dd, 0x17df}, {0x17ea, 0x17ef}, {0x17fa, 0x180f}, {0x181a, 0x181f}, {0x1879, 0x187f}, {0x1885, 0x1886},
  {0x18a9, 0x18a9}, {0x18ab, 0x18af}, {0x18f6, 0x18ff}, {0x191f, 0x1945}, {0x196e, 0x196f}, {0x1975, 0x197f}, {0x19ac, 0x19af}, {0x19ca, 0x19cf},
  {0x19db, 0x19ff}, {0x1a17, 0x1a1f}, {0x1a55, 0x1a7f}, {0x1a8a, 0x1a8f}, {0x1a9a, 0x1aa6}, {0x1aa8, 0x1b04}, {0x1b34, 0x1b44}, {0x1b4d, 0x1b4f},
  {0x1b5a, 0x1b82}, {0x1ba1, 0x1bad}, {0x1be6, 0x1bff}, {0x1c24, 0x1c3f}, {0x1c4a, 0x1c4c}, {0x1c7e, 0x1c7f}, {0x1c89, 0x1c8f}, {0x1cbb, 0x1cbc},
  {0x1cc0, 0x1ce8}, {0x1ced, 0x1ced}, {0x1cf4, 0x1cf4}, {0x1cf7, 0x1cf9}, {0x1cfb, 0x1cff}, {0x1dc0, 0x1dff}, {0x1f16, 0x1f17}, {0x1f1e, 0x1f1f},
  {0x1f46, 0x1f47}, {0x1f4e, 0x1f4f}, {0x1f58, 0x1f58}, {0x1f5a, 0x1f5a}, {0x1f5c, 0x1f5c}, {0x1f5e, 0x1f5e}, {0x1f7e, 0x1f7f}, {0x1fb5, 0x1fb5},
  {0x1fbd, 0x1fbd}, {0x1fbf, 0x1fc1}, {0x1fc5, 0x1fc5}, {0x1fcd, 0x1fcf}, {0x1fd4, 0x1fd5}, {0x1fdc, 0x1fdf}, {0x1fed, 0x1ff1}, {0x1ff5, 0x1ff5},
  {0x1ffd, 0x1fff}, {0x200b, 0x2027}, {0x202a, 0x202e}, {0x2030, 0x205e}, {0x2060, 0x206f}, {0x2072, 0x2073}, {0x207a, 0x207e}, {0x208a, 0x208f},
  {0x209d, 0x2101}, {0x2103, 0x2106}, {0x2108, 0x2109}, {0x2114, 0x2114}, {0x2116, 0x2118}, {0x211e, 0x2123}, {0x2125, 0x2125}, {0x2127, 0x2127},
  {0x2129, 0x2129}, {0x212e, 0x212e}, {0x213a, 0x213b}, {0x2140, 0x2144}, {0x214a, 0x214d}, {0x214f, 0x214f}, {0x218a, 0x245f}, {0x249c, 0x24e9},
  {0x2500, 0x2775}, {0x2794, 0x2bff}, {0x2ce5, 0x2cea}, {0x2cef, 0x2cf1}, {0x2cf4, 0x2cfc}, {0x2cfe, 0x2cff}, {0x2d26, 0x2d26}, {0x2d28, 0x2d2c},
  {0x2d2e, 0x2d2f}, {0x2d68, 0x2d6e}, {0x2d70, 0x2d7f}, {0x2d97, 0x2d9f}, {0x2da7, 0x2da7}, {0x2daf, 0x2daf}, {0x2db7, 0x2db7}, {0x2dbf, 0x2dbf},
  {0x2dc7, 0x2dc7}, {0x2dcf, 0x2dcf}, {0x2dd7, 0x2dd7}, {0x2ddf, 0x2e2e}, {0x2e30, 0x2fff}, {0x3001, 0x3004}, {0x3008, 0x3020}, {0x302a, 0x3030},
  {0x3036, 0x3037}, {0x303d, 0x3040}, {0x3097, 0x309c}, {0x30a0, 0x30a0}, {0x30fb, 0x30fb}, {0x3100, 0x3104}, {0x3130, 0x3130}, {0x318f, 0x3191},
  {0x3196, 0x319f}, {0x31c0, 0x31ef}, {0x3200, 0x321f}, {0x322a, 0x3247}, {0x3250, 0x3250}, {0x3260, 0x327f}, {0x328a, 0x32b0}, {0x32c0, 0x33ff},
  {0x3401, 0x4dbe}, {0x4dc0, 0x4dff}, {0x4e01, 0x9ffe}, {0xa48d, 0xa4cf}, {0xa4fe, 0xa4ff}, {0xa60d, 0xa60f}, {0xa62c, 0xa63f}, {0xa66f, 0xa67e},
  {0xa69e, 0xa69f}, {0xa6f0, 0xa716}, {0xa720, 0xa721}, {0xa789, 0xa78a}, {0xa7cb, 0xa7cf}, {0xa7d2, 0xa7d2}, {0xa7d4, 0xa7d4}, {0xa7da, 0xa7f1},
  {0xa802, 0xa802}, {0xa806, 0xa806}, {0xa80b, 0xa80b}, {0xa823, 0xa82f}, {0xa836, 0xa83f}, {0xa874, 0xa881}, {0xa8b4, 0xa8cf}, {0xa8da, 0xa8f1},
  {0xa8f8, 0xa8fa}, {0xa8fc, 0xa8fc}, {0xa8ff, 0xa8ff}, {0xa926, 0xa92f}, {0xa947, 0xa95f}, {0xa97d, 0xa983}, {0xa9b3, 0xa9ce}, {0xa9da, 0xa9df},
  {0xa9e5, 0xa9e5}, {0xa9ff, 0xa9ff}, {0xaa29, 0xaa3f}, {0xaa43, 0xaa43}, {0xaa4c, 0xaa4f}, {0xaa5a, 0xaa5f}, {0xaa77, 0xaa79}, {0xaa7b, 0xaa7d},
  {0xaab0, 0xaab0}, {0xaab2, 0xaab4}, {0xaab7, 0xaab8}, {0xaabe, 0xaabf}, {0xaac1, 0xaac1}, {0xaac3, 0xaada}, {0xaade, 0xaadf}, {0xaaeb, 0xaaf1},
  {0xaaf5, 0xab00}, {0xab07, 0xab08}, {0xab0f, 0xab10}, {0xab17, 0xab1f}, {0xab27, 0xab27}, {0xab2f, 0xab2f}, {0xab5b, 0xab5b}, {0xab6a, 0xab6f},
  {0xabe3, 0xabef}, {0xabfa, 0xabff}, {0xac01, 0xd7a2}, {0xd7a4, 0xd7af}, {0xd7c7, 0xd7ca}, {0xd7fc, 0xf8ff}, {0xfa6e, 0xfa6f}, {0xfada, 0xfaff},
  {0xfb07, 0xfb12}, {0xfb18, 0xfb1c}, {0xfb1e, 0xfb1e}, {0xfb29, 0xfb29}, {0xfb37, 0xfb37}, {0xfb3d, 0xfb3d}, {0xfb3f, 0xfb3f}, {0xfb42, 0xfb42},
  {0xfb45, 0xfb45}, {0xfbb2, 0xfbd2}, {0xfd3e, 0xfd4f}, {0xfd90, 0xfd91}, {0xfdc8, 0xfdef}, {0xfdfc, 0xfe6f}, {0xfe75, 0xfe75}, {0xfefd, 0xff0f},
  {0xff1a, 0xff20}, {0xff3b, 0xff40}, {0xff5b, 0xff65}, {0xffbf, 0xffc1}, {0xffc8, 0xffc9}, {0xffd0, 0xffd1}, {0xffd8, 0xffd9}, {0xffdd, 0xffff},
  {0x1000c, 0x1000c}, {0x10027, 0x10027}, {0x1003b, 0x1003b}, {0x1003e, 0x1003e}, {0x1004e, 0x1004f}, {0x1005e, 0x1007f}, {0x100fb, 0x10106}, {0x10134, 0x1013f},
  {0x10179, 0x10189}, {0x1018c, 0x1027f}, {0x1029d, 0x1029f}, {0x102d1, 0x102e0}, {0x102fc, 0x102ff}, {0x10324, 0x1032c}, {0x1034b, 0x1034f}, {0x10376, 0x1037f},
  {0x1039e, 0x1039f}, {0x103c4, 0x103c7}, {0x103d0, 0x103d0}, {0x103d6, 0x103ff}, {0x1049e, 0x1049f}, {0x104aa, 0x104af}, {0x104d4, 0x104d7}, {0x104fc, 0x104ff},
  {0x10528, 0x1052f}, {0x10564, 0x1056f}, {0x1057b, 0x1057b}, {0x1058b, 0x1058b}, {0x10593, 0x10593}, {0x10596, 0x10596}, {0x105a2, 0x105a2}, {0x105b2, 0x105b2},
  {0x105ba, 0x105ba}, {0x105bd, 0x105ff}, {0x10737, 0x1073f}, {0x10756, 0x1075f}, {0x10768, 0x1077f}, {0x10786, 0x10786}, {0x107b1, 0x107b1}, {0x107bb, 0x107ff},
  {0x10806, 0x10807}, {0x10809, 0x10809}, {0x10836, 0x10836}, {0x10839, 0x1083b}, {0x1083d, 0x1083e}, {0x10856, 0x10857}, {0x10877, 0x10878}, {0x1089f, 0x108a6},
  {0x108b0, 0x108df}, {0x108f3, 0x108f3}, {0x108f6, 0x108fa}, {0x1091c, 0x10ffff},
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(812);
      ADVANCE_MAP(
        0, 972,
        '\n', 972,
        '\r', 973,
        '#', 913,
        '-', 892,
        '.', 893,
        '/', 894,
        ':', 931,
        '<', 966,
        '=', 916,
        '>', 943,
        '@', 915,
        'C', 862,
        'D', 852,
        'G', 853,
        'H', 858,
        'L', 860,
        'O', 864,
        'P', 850,
        'T', 866,
        'W', 854,
        '[', 896,
        '\\', 898,
        '_', 897,
        '{', 891,
      );
      if (lookahead == ' ' ||
          lookahead == 0xa0 ||
          lookahead == 0x1680 ||
          (0x2000 <= lookahead && lookahead <= 0x200a) ||
          lookahead == 0x202f ||
          lookahead == 0x205f ||
          lookahead == 0x3000) ADVANCE(917);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(868);
      if (set_contains(aux_sym_WORD_CHAR_token1_character_set_1, 475, lookahead)) ADVANCE(813);
      if (lookahead != 0 &&
          lookahead != 0x2028 &&
          lookahead != 0x2029) ADVANCE(869);
      END_STATE();
    case 1:
      if ((!eof && lookahead == 00)) ADVANCE(869);
      if (lookahead == '\n') ADVANCE(904);
      if (lookahead == '\r') ADVANCE(906);
      if (lookahead == '\\') ADVANCE(898);
      if (lookahead == '{') ADVANCE(895);
      if (lookahead == ' ' ||
          lookahead == 0xa0 ||
          lookahead == 0x1680 ||
          (0x2000 <= lookahead && lookahead <= 0x200a) ||
          lookahead == 0x202f ||
          lookahead == 0x205f ||
          lookahead == 0x3000) ADVANCE(903);
      if (set_contains(aux_sym_WORD_CHAR_token1_character_set_1, 475, lookahead)) ADVANCE(813);
      if (lookahead != 0 &&
          lookahead != 0x2028 &&
          lookahead != 0x2029) ADVANCE(869);
      END_STATE();
    case 2:
      if ((!eof && lookahead == 00)) ADVANCE(869);
      if (lookahead == '\n') ADVANCE(904);
      if (lookahead == '\r') ADVANCE(906);
      if (lookahead == '{') ADVANCE(895);
      if (lookahead == ' ' ||
          lookahead == 0xa0 ||
          lookahead == 0x1680 ||
          (0x2000 <= lookahead && lookahead <= 0x200a) ||
          lookahead == 0x202f ||
          lookahead == 0x205f ||
          lookahead == 0x3000) ADVANCE(917);
      if (set_contains(aux_sym_WORD_CHAR_token1_character_set_1, 475, lookahead)) ADVANCE(813);
      if (lookahead != 0 &&
          lookahead != 0x2028 &&
          lookahead != 0x2029) ADVANCE(869);
      END_STATE();
    case 3:
      if ((!eof && lookahead == 00)) ADVANCE(869);
      if (lookahead == '\n') ADVANCE(904);
      if (lookahead == '\r') ADVANCE(906);
      if (lookahead == '{') ADVANCE(895);
      if (lookahead == ' ' ||
          lookahead == 0xa0 ||
          lookahead == 0x1680 ||
          (0x2000 <= lookahead && lookahead <= 0x200a) ||
          lookahead == 0x202f ||
          lookahead == 0x205f ||
          lookahead == 0x3000) ADVANCE(903);
      if (set_contains(aux_sym_WORD_CHAR_token1_character_set_1, 475, lookahead)) ADVANCE(813);
      if (lookahead != 0 &&
          lookahead != 0x2028 &&
          lookahead != 0x2029) ADVANCE(869);
      END_STATE();
    case 4:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == '#') ADVANCE(918);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 5:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == '/') ADVANCE(50);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 6:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'A') ADVANCE(30);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 7:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'A') ADVANCE(14);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 8:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'A') ADVANCE(13);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 9:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'B') ADVANCE(35);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 10:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'C') ADVANCE(36);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 11:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'C') ADVANCE(22);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 12:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'C') ADVANCE(19);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 13:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'C') ADVANCE(16);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 14:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'D') ADVANCE(921);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 15:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'E') ADVANCE(36);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 16:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'E') ADVANCE(921);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 17:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'E') ADVANCE(10);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 18:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'E') ADVANCE(40);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 19:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'H') ADVANCE(921);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 20:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'H') ADVANCE(32);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 21:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'I') ADVANCE(28);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 22:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'K') ADVANCE(15);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 23:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'L') ADVANCE(18);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 24:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'L') ADVANCE(921);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 25:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'N') ADVANCE(26);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 26:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'N') ADVANCE(17);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 27:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'N') ADVANCE(34);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 28:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'O') ADVANCE(27);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 29:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'O') ADVANCE(11);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 30:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'P') ADVANCE(20);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 31:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'P') ADVANCE(5);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 32:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'Q') ADVANCE(24);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 33:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'S') ADVANCE(36);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 34:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'S') ADVANCE(921);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 35:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'S') ADVANCE(29);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 36:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'T') ADVANCE(921);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 37:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'T') ADVANCE(21);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 38:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'T') ADVANCE(12);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 39:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'T') ADVANCE(31);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 40:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'T') ADVANCE(16);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 41:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'a') ADVANCE(48);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 42:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'e') ADVANCE(46);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 43:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'i') ADVANCE(45);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 44:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'n') ADVANCE(51);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 45:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'o') ADVANCE(44);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 46:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'r') ADVANCE(49);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 47:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 't') ADVANCE(41);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 48:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 't') ADVANCE(43);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 49:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'y') ADVANCE(51);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 50:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9')) ADVANCE(925);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 51:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == ' ' ||
          lookahead == 0xa0 ||
          lookahead == 0x1680 ||
          (0x2000 <= lookahead && lookahead <= 0x200a) ||
          lookahead == 0x202f ||
          lookahead == 0x205f ||
          lookahead == 0x3000) ADVANCE(53);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 52:
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 53:
      if ((!eof && lookahead == 00)) ADVANCE(976);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(976);
      if (lookahead == '{') ADVANCE(55);
      if (lookahead == ' ' ||
          lookahead == 0xa0 ||
          lookahead == 0x1680 ||
          (0x2000 <= lookahead && lookahead <= 0x200a) ||
          lookahead == 0x202f ||
          lookahead == 0x205f ||
          lookahead == 0x3000) ADVANCE(53);
      if (lookahead != 0) ADVANCE(54);
      END_STATE();
    case 54:
      if ((!eof && lookahead == 00)) ADVANCE(976);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(976);
      if (lookahead == '{') ADVANCE(55);
      if (lookahead != 0) ADVANCE(54);
      END_STATE();
    case 55:
      if ((!eof && lookahead == 00)) ADVANCE(959);
      if (lookahead == '\n') ADVANCE(957);
      if (lookahead == '\r') ADVANCE(958);
      if (lookahead == '{') ADVANCE(55);
      if (lookahead != 0) ADVANCE(54);
      END_STATE();
    case 56:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == '#') ADVANCE(918);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 57:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == '/') ADVANCE(102);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 58:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'A') ADVANCE(66);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 59:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'A') ADVANCE(83);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 60:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'A') ADVANCE(65);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 61:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'B') ADVANCE(86);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 62:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'C') ADVANCE(74);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 63:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'C') ADVANCE(71);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 64:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'C') ADVANCE(88);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 65:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'C') ADVANCE(67);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 66:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'D') ADVANCE(922);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 67:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'E') ADVANCE(922);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 68:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'E') ADVANCE(88);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 69:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'E') ADVANCE(64);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 70:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'E') ADVANCE(92);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 71:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'H') ADVANCE(922);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 72:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'H') ADVANCE(84);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 73:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'I') ADVANCE(80);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 74:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'K') ADVANCE(68);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 75:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'L') ADVANCE(922);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 76:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'L') ADVANCE(70);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 77:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'N') ADVANCE(79);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 78:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'N') ADVANCE(85);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 79:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'N') ADVANCE(69);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 80:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'O') ADVANCE(78);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 81:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'O') ADVANCE(62);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 82:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'P') ADVANCE(57);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 83:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'P') ADVANCE(72);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 84:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'Q') ADVANCE(75);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 85:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'S') ADVANCE(922);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 86:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'S') ADVANCE(81);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 87:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'S') ADVANCE(88);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 88:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'T') ADVANCE(922);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 89:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'T') ADVANCE(73);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 90:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'T') ADVANCE(82);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 91:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'T') ADVANCE(63);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 92:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'T') ADVANCE(67);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 93:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'a') ADVANCE(100);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 94:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'e') ADVANCE(98);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 95:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'i') ADVANCE(97);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 96:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'n') ADVANCE(103);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 97:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'o') ADVANCE(96);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 98:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'r') ADVANCE(101);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 99:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 't') ADVANCE(93);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 100:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 't') ADVANCE(95);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 101:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'y') ADVANCE(103);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 102:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9')) ADVANCE(926);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 103:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == ' ' ||
          lookahead == 0xa0 ||
          lookahead == 0x1680 ||
          (0x2000 <= lookahead && lookahead <= 0x200a) ||
          lookahead == 0x202f ||
          lookahead == 0x205f ||
          lookahead == 0x3000) ADVANCE(105);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 104:
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 105:
      if ((!eof && lookahead == 00)) ADVANCE(971);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(971);
      if (lookahead == '{') ADVANCE(168);
      if (lookahead == ' ' ||
          lookahead == 0xa0 ||
          lookahead == 0x1680 ||
          (0x2000 <= lookahead && lookahead <= 0x200a) ||
          lookahead == 0x202f ||
          lookahead == 0x205f ||
          lookahead == 0x3000) ADVANCE(105);
      if (lookahead != 0) ADVANCE(106);
      END_STATE();
    case 106:
      if ((!eof && lookahead == 00)) ADVANCE(971);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(971);
      if (lookahead == '{') ADVANCE(168);
      if (lookahead != 0) ADVANCE(106);
      END_STATE();
    case 107:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == '#') ADVANCE(918);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 108:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == '#') ADVANCE(912);
      if (lookahead == '/') ADVANCE(109);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 109:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == '/') ADVANCE(912);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 110:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == '/') ADVANCE(155);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 111:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'A') ADVANCE(119);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 112:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'A') ADVANCE(136);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 113:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'A') ADVANCE(117);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 114:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'B') ADVANCE(139);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 115:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'C') ADVANCE(127);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 116:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'C') ADVANCE(124);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 117:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'C') ADVANCE(120);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 118:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'C') ADVANCE(141);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 119:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'D') ADVANCE(923);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 120:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'E') ADVANCE(923);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 121:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'E') ADVANCE(141);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 122:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'E') ADVANCE(118);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 123:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'E') ADVANCE(145);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 124:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'H') ADVANCE(923);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 125:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'H') ADVANCE(137);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 126:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'I') ADVANCE(133);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 127:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'K') ADVANCE(121);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 128:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'L') ADVANCE(923);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 129:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'L') ADVANCE(123);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 130:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'N') ADVANCE(132);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 131:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'N') ADVANCE(138);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 132:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'N') ADVANCE(122);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 133:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'O') ADVANCE(131);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 134:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'O') ADVANCE(115);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 135:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'P') ADVANCE(110);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 136:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'P') ADVANCE(125);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 137:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'Q') ADVANCE(128);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 138:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'S') ADVANCE(923);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 139:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'S') ADVANCE(134);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 140:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'S') ADVANCE(141);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 141:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'T') ADVANCE(923);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 142:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'T') ADVANCE(126);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 143:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'T') ADVANCE(135);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 144:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'T') ADVANCE(116);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 145:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'T') ADVANCE(120);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 146:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'a') ADVANCE(153);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 147:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'e') ADVANCE(151);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 148:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'i') ADVANCE(150);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 149:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'n') ADVANCE(156);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 150:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'o') ADVANCE(149);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 151:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'r') ADVANCE(154);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 152:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 't') ADVANCE(146);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 153:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 't') ADVANCE(148);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 154:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'y') ADVANCE(156);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 155:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9')) ADVANCE(927);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 156:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == ' ' ||
          lookahead == 0xa0 ||
          lookahead == 0x1680 ||
          (0x2000 <= lookahead && lookahead <= 0x200a) ||
          lookahead == 0x202f ||
          lookahead == 0x205f ||
          lookahead == 0x3000) ADVANCE(158);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 157:
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 158:
      if ((!eof && lookahead == 00)) ADVANCE(980);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(980);
      if (lookahead == '{') ADVANCE(159);
      if (lookahead == ' ' ||
          lookahead == 0xa0 ||
          lookahead == 0x1680 ||
          (0x2000 <= lookahead && lookahead <= 0x200a) ||
          lookahead == 0x202f ||
          lookahead == 0x205f ||
          lookahead == 0x3000) ADVANCE(158);
      if (lookahead != 0) ADVANCE(159);
      END_STATE();
    case 159:
      if ((!eof && lookahead == 00)) ADVANCE(980);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(980);
      if (lookahead == '{') ADVANCE(159);
      if (lookahead != 0) ADVANCE(159);
      END_STATE();
    case 160:
      if ((!eof && lookahead == 00)) ADVANCE(889);
      if (lookahead == '\n') ADVANCE(938);
      if (lookahead == '\r') ADVANCE(938);
      if (lookahead == '\\') ADVANCE(898);
      if (lookahead == '{') ADVANCE(895);
      if (set_contains(aux_sym_WORD_CHAR_token1_character_set_1, 475, lookahead)) ADVANCE(813);
      if ((!eof && set_contains(aux_sym_PUNCTUATION_token1_character_set_1, 484, lookahead))) ADVANCE(869);
      END_STATE();
    case 161:
      if ((!eof && lookahead == 00)) ADVANCE(940);
      if (lookahead == '\n') ADVANCE(939);
      if (lookahead == '\r') ADVANCE(940);
      if (lookahead == '}') ADVANCE(941);
      if (lookahead != 0) ADVANCE(163);
      END_STATE();
    case 162:
      if ((!eof && lookahead == 00)) ADVANCE(940);
      if (lookahead == '\n') ADVANCE(939);
      if (lookahead == '\r') ADVANCE(940);
      if (lookahead == '}') ADVANCE(161);
      if (lookahead != 0) ADVANCE(163);
      END_STATE();
    case 163:
      if ((!eof && lookahead == 00)) ADVANCE(940);
      if (lookahead == '\n') ADVANCE(939);
      if (lookahead == '\r') ADVANCE(940);
      if (lookahead != 0) ADVANCE(163);
      END_STATE();
    case 164:
      if ((!eof && lookahead == 00)) ADVANCE(908);
      if (lookahead == '\n') ADVANCE(907);
      if (lookahead == '\r') ADVANCE(908);
      if (lookahead == '%') ADVANCE(166);
      if (lookahead != 0) ADVANCE(167);
      END_STATE();
    case 165:
      if ((!eof && lookahead == 00)) ADVANCE(908);
      if (lookahead == '\n') ADVANCE(907);
      if (lookahead == '\r') ADVANCE(908);
      if (lookahead == '@') ADVANCE(915);
      if (lookahead != 0) ADVANCE(167);
      END_STATE();
    case 166:
      if ((!eof && lookahead == 00)) ADVANCE(908);
      if (lookahead == '\n') ADVANCE(907);
      if (lookahead == '\r') ADVANCE(908);
      if (lookahead == '}') ADVANCE(945);
      if (lookahead != 0) ADVANCE(167);
      END_STATE();
    case 167:
      if ((!eof && lookahead == 00)) ADVANCE(908);
      if (lookahead == '\n') ADVANCE(907);
      if (lookahead == '\r') ADVANCE(908);
      if (lookahead != 0) ADVANCE(167);
      END_STATE();
    case 168:
      if ((!eof && lookahead == 00)) ADVANCE(961);
      if (lookahead == '\n') ADVANCE(957);
      if (lookahead == '\r') ADVANCE(960);
      if (lookahead == '{') ADVANCE(168);
      if (lookahead != 0) ADVANCE(106);
      END_STATE();
    case 169:
      if (lookahead == '\r') ADVANCE(1022);
      if ((!eof && lookahead == 00) ||
          lookahead == '\n') ADVANCE(1021);
      END_STATE();
    case 170:
      ADVANCE_MAP(
        '\r', 906,
        ':', 931,
        '=', 916,
        'A', 371,
        'B', 323,
        'C', 608,
        'E', 789,
        'F', 324,
        'G', 325,
        'H', 317,
        'I', 227,
        'L', 421,
        'M', 415,
        'N', 422,
        'O', 268,
        'P', 326,
        'R', 334,
        'S', 412,
        'T', 416,
        'U', 293,
        'V', 330,
        '}', 800,
        0, 904,
        '\n', 904,
      );
      if (('1' <= lookahead && lookahead <= '5')) ADVANCE(802);
      if (lookahead == ' ' ||
          lookahead == 0xa0 ||
          lookahead == 0x1680 ||
          (0x2000 <= lookahead && lookahead <= 0x200a) ||
          lookahead == 0x202f ||
          lookahead == 0x205f ||
          lookahead == 0x3000) ADVANCE(903);
      END_STATE();
    case 171:
      if (lookahead == '\r') ADVANCE(906);
      if ((!eof && lookahead == 00) ||
          lookahead == '\n') ADVANCE(904);
      if (lookahead == ' ' ||
          lookahead == 0xa0) ADVANCE(903);
      if (lookahead == 0x1680 ||
          (0x2000 <= lookahead && lookahead <= 0x200a) ||
          lookahead == 0x202f ||
          lookahead == 0x205f ||
          lookahead == 0x3000) ADVANCE(902);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(1019);
      END_STATE();
    case 172:
      if (lookahead == '\r') ADVANCE(938);
      if ((!eof && lookahead == 00) ||
          lookahead == '\n') ADVANCE(938);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(1019);
      END_STATE();
    case 173:
      if (lookahead == '\r') ADVANCE(981);
      if (lookahead == '@') ADVANCE(915);
      if ((!eof && lookahead == 00) ||
          lookahead == '\n') ADVANCE(981);
      if (lookahead != 0) ADVANCE(174);
      END_STATE();
    case 174:
      if (lookahead == '\r') ADVANCE(981);
      if ((!eof && lookahead == 00) ||
          lookahead == '\n') ADVANCE(981);
      if (lookahead != 0 &&
          lookahead != '@') ADVANCE(174);
      END_STATE();
    case 175:
      if (lookahead == ' ') ADVANCE(319);
      END_STATE();
    case 176:
      if (lookahead == ' ') ADVANCE(261);
      END_STATE();
    case 177:
      if (lookahead == ' ') ADVANCE(236);
      END_STATE();
    case 178:
      if (lookahead == ' ') ADVANCE(256);
      END_STATE();
    case 179:
      if (lookahead == ' ') ADVANCE(321);
      END_STATE();
    case 180:
      if (lookahead == ' ') ADVANCE(296);
      END_STATE();
    case 181:
      if (lookahead == ' ') ADVANCE(264);
      END_STATE();
    case 182:
      if (lookahead == ' ') ADVANCE(258);
      END_STATE();
    case 183:
      if (lookahead == ' ') ADVANCE(275);
      END_STATE();
    case 184:
      if (lookahead == ' ') ADVANCE(259);
      END_STATE();
    case 185:
      if (lookahead == ' ') ADVANCE(248);
      END_STATE();
    case 186:
      if (lookahead == ' ') ADVANCE(320);
      END_STATE();
    case 187:
      if (lookahead == ' ') ADVANCE(297);
      END_STATE();
    case 188:
      if (lookahead == ' ') ADVANCE(260);
      END_STATE();
    case 189:
      if (lookahead == ' ') ADVANCE(274);
      END_STATE();
    case 190:
      if (lookahead == ' ') ADVANCE(267);
      END_STATE();
    case 191:
      if (lookahead == ' ') ADVANCE(285);
      END_STATE();
    case 192:
      if (lookahead == ' ') ADVANCE(257);
      END_STATE();
    case 193:
      if (lookahead == ' ') ADVANCE(279);
      END_STATE();
    case 194:
      if (lookahead == ' ') ADVANCE(273);
      END_STATE();
    case 195:
      if (lookahead == ' ') ADVANCE(290);
      END_STATE();
    case 196:
      if (lookahead == ' ') ADVANCE(290);
      if (lookahead == 'i') ADVANCE(580);
      END_STATE();
    case 197:
      if (lookahead == ' ') ADVANCE(341);
      END_STATE();
    case 198:
      if (lookahead == ' ') ADVANCE(280);
      END_STATE();
    case 199:
      if (lookahead == ' ') ADVANCE(272);
      END_STATE();
    case 200:
      if (lookahead == ' ') ADVANCE(238);
      END_STATE();
    case 201:
      if (lookahead == ' ') ADVANCE(304);
      END_STATE();
    case 202:
      if (lookahead == ' ') ADVANCE(255);
      END_STATE();
    case 203:
      if (lookahead == ' ') ADVANCE(289);
      END_STATE();
    case 204:
      if (lookahead == ' ') ADVANCE(245);
      END_STATE();
    case 205:
      if (lookahead == ' ') ADVANCE(245);
      if (lookahead == 'n') ADVANCE(228);
      if (lookahead == 't') ADVANCE(177);
      END_STATE();
    case 206:
      if (lookahead == ' ') ADVANCE(306);
      END_STATE();
    case 207:
      if (lookahead == ' ') ADVANCE(254);
      END_STATE();
    case 208:
      if (lookahead == ' ') ADVANCE(246);
      END_STATE();
    case 209:
      if (lookahead == ' ') ADVANCE(315);
      END_STATE();
    case 210:
      if (lookahead == ' ') ADVANCE(307);
      END_STATE();
    case 211:
      if (lookahead == ' ') ADVANCE(316);
      END_STATE();
    case 212:
      if (lookahead == ' ') ADVANCE(314);
      END_STATE();
    case 213:
      if (lookahead == ' ') ADVANCE(749);
      END_STATE();
    case 214:
      if (lookahead == ' ') ADVANCE(298);
      END_STATE();
    case 215:
      if (lookahead == ' ') ADVANCE(249);
      END_STATE();
    case 216:
      if (lookahead == ' ') ADVANCE(237);
      END_STATE();
    case 217:
      if (lookahead == ' ') ADVANCE(303);
      END_STATE();
    case 218:
      if (lookahead == ' ') ADVANCE(239);
      END_STATE();
    case 219:
      if (lookahead == ' ') ADVANCE(295);
      END_STATE();
    case 220:
      if (lookahead == ' ') ADVANCE(299);
      END_STATE();
    case 221:
      if (lookahead == ' ') ADVANCE(291);
      END_STATE();
    case 222:
      if (lookahead == ' ') ADVANCE(281);
      END_STATE();
    case 223:
      if (lookahead == ' ') ADVANCE(318);
      END_STATE();
    case 224:
      if (lookahead == ' ') ADVANCE(294);
      END_STATE();
    case 225:
      if (lookahead == ' ') ADVANCE(282);
      END_STATE();
    case 226:
      if (lookahead == '#') ADVANCE(918);
      END_STATE();
    case 227:
      if (lookahead == '\'') ADVANCE(567);
      if (lookahead == 'M') ADVANCE(175);
      if (lookahead == 'n') ADVANCE(702);
      END_STATE();
    case 228:
      if (lookahead == '-') ADVANCE(235);
      END_STATE();
    case 229:
      if (lookahead == '-') ADVANCE(305);
      if (lookahead == 'p') ADVANCE(562);
      END_STATE();
    case 230:
      if (lookahead == '.') ADVANCE(942);
      END_STATE();
    case 231:
      if (lookahead == '/') ADVANCE(803);
      END_STATE();
    case 232:
      if (lookahead == 'A') ADVANCE(286);
      END_STATE();
    case 233:
      if (lookahead == 'A') ADVANCE(247);
      END_STATE();
    case 234:
      if (lookahead == 'A') ADVANCE(244);
      END_STATE();
    case 235:
      if (lookahead == 'A') ADVANCE(776);
      END_STATE();
    case 236:
      if (lookahead == 'A') ADVANCE(388);
      if (lookahead == 'E') ADVANCE(791);
      if (lookahead == 'F') ADVANCE(611);
      if (lookahead == 'I') ADVANCE(569);
      if (lookahead == 'M') ADVANCE(635);
      END_STATE();
    case 237:
      if (lookahead == 'A') ADVANCE(774);
      END_STATE();
    case 238:
      if (lookahead == 'A') ADVANCE(550);
      END_STATE();
    case 239:
      if (lookahead == 'A') ADVANCE(553);
      END_STATE();
    case 240:
      if (lookahead == 'B') ADVANCE(302);
      END_STATE();
    case 241:
      if (lookahead == 'C') ADVANCE(308);
      END_STATE();
    case 242:
      if (lookahead == 'C') ADVANCE(269);
      END_STATE();
    case 243:
      if (lookahead == 'C') ADVANCE(262);
      END_STATE();
    case 244:
      if (lookahead == 'C') ADVANCE(251);
      END_STATE();
    case 245:
      if (lookahead == 'C') ADVANCE(615);
      END_STATE();
    case 246:
      if (lookahead == 'C') ADVANCE(500);
      END_STATE();
    case 247:
      if (lookahead == 'D') ADVANCE(920);
      END_STATE();
    case 248:
      if (lookahead == 'D') ADVANCE(471);
      END_STATE();
    case 249:
      if (lookahead == 'D') ADVANCE(459);
      END_STATE();
    case 250:
      if (lookahead == 'E') ADVANCE(308);
      END_STATE();
    case 251:
      if (lookahead == 'E') ADVANCE(920);
      END_STATE();
    case 252:
      if (lookahead == 'E') ADVANCE(241);
      END_STATE();
    case 253:
      if (lookahead == 'E') ADVANCE(312);
      END_STATE();
    case 254:
      if (lookahead == 'E') ADVANCE(686);
      END_STATE();
    case 255:
      if (lookahead == 'E') ADVANCE(589);
      END_STATE();
    case 256:
      if (lookahead == 'E') ADVANCE(338);
      if (lookahead == 'M') ADVANCE(340);
      END_STATE();
    case 257:
      if (lookahead == 'F') ADVANCE(521);
      END_STATE();
    case 258:
      if (lookahead == 'F') ADVANCE(361);
      END_STATE();
    case 259:
      if (lookahead == 'F') ADVANCE(361);
      if (lookahead == 'R') ADVANCE(461);
      END_STATE();
    case 260:
      if (lookahead == 'F') ADVANCE(641);
      END_STATE();
    case 261:
      if (lookahead == 'G') ADVANCE(362);
      if (lookahead == 'R') ADVANCE(413);
      END_STATE();
    case 262:
      if (lookahead == 'H') ADVANCE(920);
      END_STATE();
    case 263:
      if (lookahead == 'H') ADVANCE(292);
      END_STATE();
    case 264:
      if (lookahead == 'H') ADVANCE(469);
      if (lookahead == 'T') ADVANCE(527);
      END_STATE();
    case 265:
      if (lookahead == 'I') ADVANCE(283);
      END_STATE();
    case 266:
      if (lookahead == 'I') ADVANCE(209);
      END_STATE();
    case 267:
      if (lookahead == 'I') ADVANCE(579);
      END_STATE();
    case 268:
      if (lookahead == 'K') ADVANCE(930);
      END_STATE();
    case 269:
      if (lookahead == 'K') ADVANCE(250);
      END_STATE();
    case 270:
      if (lookahead == 'L') ADVANCE(253);
      END_STATE();
    case 271:
      if (lookahead == 'L') ADVANCE(920);
      END_STATE();
    case 272:
      if (lookahead == 'L') ADVANCE(434);
      END_STATE();
    case 273:
      if (lookahead == 'L') ADVANCE(344);
      END_STATE();
    case 274:
      if (lookahead == 'L') ADVANCE(624);
      END_STATE();
    case 275:
      if (lookahead == 'M') ADVANCE(470);
      END_STATE();
    case 276:
      if (lookahead == 'N') ADVANCE(277);
      END_STATE();
    case 277:
      if (lookahead == 'N') ADVANCE(252);
      END_STATE();
    case 278:
      if (lookahead == 'N') ADVANCE(301);
      END_STATE();
    case 279:
      if (lookahead == 'N') ADVANCE(644);
      END_STATE();
    case 280:
      if (lookahead == 'N') ADVANCE(431);
      END_STATE();
    case 281:
      if (lookahead == 'N') ADVANCE(645);
      END_STATE();
    case 282:
      if (lookahead == 'N') ADVANCE(646);
      END_STATE();
    case 283:
      if (lookahead == 'O') ADVANCE(278);
      END_STATE();
    case 284:
      if (lookahead == 'O') ADVANCE(242);
      END_STATE();
    case 285:
      if (lookahead == 'O') ADVANCE(723);
      END_STATE();
    case 286:
      if (lookahead == 'P') ADVANCE(263);
      END_STATE();
    case 287:
      if (lookahead == 'P') ADVANCE(231);
      END_STATE();
    case 288:
      if (lookahead == 'P') ADVANCE(179);
      END_STATE();
    case 289:
      if (lookahead == 'P') ADVANCE(482);
      END_STATE();
    case 290:
      if (lookahead == 'P') ADVANCE(681);
      END_STATE();
    case 291:
      if (lookahead == 'P') ADVANCE(683);
      END_STATE();
    case 292:
      if (lookahead == 'Q') ADVANCE(271);
      END_STATE();
    case 293:
      if (lookahead == 'R') ADVANCE(266);
      if (lookahead == 'n') ADVANCE(327);
      if (lookahead == 'p') ADVANCE(490);
      if (lookahead == 's') ADVANCE(433);
      END_STATE();
    case 294:
      if (lookahead == 'R') ADVANCE(413);
      END_STATE();
    case 295:
      if (lookahead == 'R') ADVANCE(481);
      END_STATE();
    case 296:
      if (lookahead == 'R') ADVANCE(461);
      END_STATE();
    case 297:
      if (lookahead == 'R') ADVANCE(449);
      END_STATE();
    case 298:
      if (lookahead == 'R') ADVANCE(477);
      END_STATE();
    case 299:
      if (lookahead == 'R') ADVANCE(480);
      END_STATE();
    case 300:
      if (lookahead == 'S') ADVANCE(308);
      END_STATE();
    case 301:
      if (lookahead == 'S') ADVANCE(920);
      END_STATE();
    case 302:
      if (lookahead == 'S') ADVANCE(284);
      END_STATE();
    case 303:
      if (lookahead == 'S') ADVANCE(758);
      END_STATE();
    case 304:
      if (lookahead == 'S') ADVANCE(444);
      END_STATE();
    case 305:
      if (lookahead == 'S') ADVANCE(732);
      END_STATE();
    case 306:
      if (lookahead == 'S') ADVANCE(357);
      END_STATE();
    case 307:
      if (lookahead == 'S') ADVANCE(779);
      END_STATE();
    case 308:
      if (lookahead == 'T') ADVANCE(920);
      END_STATE();
    case 309:
      if (lookahead == 'T') ADVANCE(265);
      END_STATE();
    case 310:
      if (lookahead == 'T') ADVANCE(243);
      END_STATE();
    case 311:
      if (lookahead == 'T') ADVANCE(287);
      END_STATE();
    case 312:
      if (lookahead == 'T') ADVANCE(251);
      END_STATE();
    case 313:
      if (lookahead == 'T') ADVANCE(288);
      END_STATE();
    case 314:
      if (lookahead == 'T') ADVANCE(796);
      END_STATE();
    case 315:
      if (lookahead == 'T') ADVANCE(633);
      END_STATE();
    case 316:
      if (lookahead == 'T') ADVANCE(527);
      END_STATE();
    case 317:
      if (lookahead == 'T') ADVANCE(313);
      END_STATE();
    case 318:
      if (lookahead == 'T') ADVANCE(640);
      END_STATE();
    case 319:
      if (lookahead == 'U') ADVANCE(706);
      END_STATE();
    case 320:
      if (lookahead == 'U') ADVANCE(586);
      END_STATE();
    case 321:
      if (lookahead == 'V') ADVANCE(437);
      END_STATE();
    case 322:
      if (lookahead == '\\') ADVANCE(898);
      if (lookahead == '{') ADVANCE(890);
      if (set_contains(aux_sym_WORD_CHAR_token1_character_set_1, 475, lookahead)) ADVANCE(813);
      if ((!eof && set_contains(aux_sym_PUNCTUATION_token1_character_set_1, 484, lookahead))) ADVANCE(869);
      END_STATE();
    case 323:
      if (lookahead == 'a') ADVANCE(391);
      END_STATE();
    case 324:
      if (lookahead == 'a') ADVANCE(507);
      if (lookahead == 'o') ADVANCE(669);
      END_STATE();
    case 325:
      if (lookahead == 'a') ADVANCE(724);
      if (lookahead == 'o') ADVANCE(582);
      END_STATE();
    case 326:
      if (lookahead == 'a') ADVANCE(674);
      if (lookahead == 'e') ADVANCE(672);
      if (lookahead == 'r') ADVANCE(414);
      END_STATE();
    case 327:
      if (lookahead == 'a') ADVANCE(773);
      if (lookahead == 'p') ADVANCE(676);
      if (lookahead == 's') ADVANCE(768);
      END_STATE();
    case 328:
      if (lookahead == 'a') ADVANCE(369);
      END_STATE();
    case 329:
      if (lookahead == 'a') ADVANCE(792);
      END_STATE();
    case 330:
      if (lookahead == 'a') ADVANCE(671);
      END_STATE();
    case 331:
      if (lookahead == 'a') ADVANCE(784);
      END_STATE();
    case 332:
      if (lookahead == 'a') ADVANCE(368);
      END_STATE();
    case 333:
      if (lookahead == 'a') ADVANCE(402);
      END_STATE();
    case 334:
      if (lookahead == 'a') ADVANCE(578);
      if (lookahead == 'e') ADVANCE(664);
      END_STATE();
    case 335:
      if (lookahead == 'a') ADVANCE(557);
      END_STATE();
    case 336:
      if (lookahead == 'a') ADVANCE(405);
      END_STATE();
    case 337:
      if (lookahead == 'a') ADVANCE(491);
      END_STATE();
    case 338:
      if (lookahead == 'a') ADVANCE(679);
      END_STATE();
    case 339:
      if (lookahead == 'a') ADVANCE(698);
      END_STATE();
    case 340:
      if (lookahead == 'a') ADVANCE(601);
      END_STATE();
    case 341:
      if (lookahead == 'a') ADVANCE(213);
      END_STATE();
    case 342:
      if (lookahead == 'a') ADVANCE(713);
      END_STATE();
    case 343:
      if (lookahead == 'a') ADVANCE(727);
      END_STATE();
    case 344:
      if (lookahead == 'a') ADVANCE(677);
      END_STATE();
    case 345:
      if (lookahead == 'a') ADVANCE(212);
      END_STATE();
    case 346:
      if (lookahead == 'a') ADVANCE(512);
      END_STATE();
    case 347:
      if (lookahead == 'a') ADVANCE(730);
      END_STATE();
    case 348:
      if (lookahead == 'a') ADVANCE(606);
      END_STATE();
    case 349:
      if (lookahead == 'a') ADVANCE(654);
      END_STATE();
    case 350:
      if (lookahead == 'a') ADVANCE(731);
      END_STATE();
    case 351:
      if (lookahead == 'a') ADVANCE(559);
      END_STATE();
    case 352:
      if (lookahead == 'a') ADVANCE(528);
      END_STATE();
    case 353:
      if (lookahead == 'a') ADVANCE(794);
      END_STATE();
    case 354:
      if (lookahead == 'a') ADVANCE(592);
      END_STATE();
    case 355:
      if (lookahead == 'a') ADVANCE(561);
      END_STATE();
    case 356:
      if (lookahead == 'a') ADVANCE(400);
      END_STATE();
    case 357:
      if (lookahead == 'a') ADVANCE(737);
      END_STATE();
    case 358:
      if (lookahead == 'a') ADVANCE(408);
      END_STATE();
    case 359:
      if (lookahead == 'a') ADVANCE(740);
      END_STATE();
    case 360:
      if (lookahead == 'a') ADVANCE(747);
      END_STATE();
    case 361:
      if (lookahead == 'a') ADVANCE(534);
      END_STATE();
    case 362:
      if (lookahead == 'a') ADVANCE(753);
      END_STATE();
    case 363:
      if (lookahead == 'a') ADVANCE(603);
      END_STATE();
    case 364:
      if (lookahead == 'a') ADVANCE(370);
      END_STATE();
    case 365:
      if (lookahead == 'a') ADVANCE(764);
      END_STATE();
    case 366:
      if (lookahead == 'a') ADVANCE(765);
      END_STATE();
    case 367:
      if (lookahead == 'b') ADVANCE(508);
      END_STATE();
    case 368:
      if (lookahead == 'b') ADVANCE(548);
      END_STATE();
    case 369:
      if (lookahead == 'b') ADVANCE(563);
      END_STATE();
    case 370:
      if (lookahead == 'b') ADVANCE(564);
      END_STATE();
    case 371:
      if (lookahead == 'c') ADVANCE(374);
      if (lookahead == 'l') ADVANCE(673);
      END_STATE();
    case 372:
      if (lookahead == 'c') ADVANCE(543);
      if (lookahead == 'o') ADVANCE(653);
      END_STATE();
    case 373:
      if (lookahead == 'c') ADVANCE(792);
      END_STATE();
    case 374:
      if (lookahead == 'c') ADVANCE(424);
      END_STATE();
    case 375:
      if (lookahead == 'c') ADVANCE(497);
      END_STATE();
    case 376:
      if (lookahead == 'c') ADVANCE(729);
      END_STATE();
    case 377:
      if (lookahead == 'c') ADVANCE(717);
      END_STATE();
    case 378:
      if (lookahead == 'c') ADVANCE(423);
      if (lookahead == 'x') ADVANCE(793);
      END_STATE();
    case 379:
      if (lookahead == 'c') ADVANCE(542);
      END_STATE();
    case 380:
      if (lookahead == 'c') ADVANCE(460);
      END_STATE();
    case 381:
      if (lookahead == 'c') ADVANCE(617);
      END_STATE();
    case 382:
      if (lookahead == 'c') ADVANCE(436);
      END_STATE();
    case 383:
      if (lookahead == 'c') ADVANCE(730);
      END_STATE();
    case 384:
      if (lookahead == 'c') ADVANCE(430);
      END_STATE();
    case 385:
      if (lookahead == 'c') ADVANCE(616);
      END_STATE();
    case 386:
      if (lookahead == 'c') ADVANCE(464);
      END_STATE();
    case 387:
      if (lookahead == 'c') ADVANCE(760);
      END_STATE();
    case 388:
      if (lookahead == 'c') ADVANCE(384);
      END_STATE();
    case 389:
      if (lookahead == 'c') ADVANCE(365);
      END_STATE();
    case 390:
      if (lookahead == 'd') ADVANCE(930);
      END_STATE();
    case 391:
      if (lookahead == 'd') ADVANCE(176);
      END_STATE();
    case 392:
      if (lookahead == 'd') ADVANCE(523);
      END_STATE();
    case 393:
      if (lookahead == 'd') ADVANCE(398);
      END_STATE();
    case 394:
      if (lookahead == 'd') ADVANCE(420);
      END_STATE();
    case 395:
      if (lookahead == 'd') ADVANCE(524);
      END_STATE();
    case 396:
      if (lookahead == 'd') ADVANCE(715);
      END_STATE();
    case 397:
      if (lookahead == 'd') ADVANCE(203);
      END_STATE();
    case 398:
      if (lookahead == 'd') ADVANCE(441);
      END_STATE();
    case 399:
      if (lookahead == 'd') ADVANCE(183);
      END_STATE();
    case 400:
      if (lookahead == 'd') ADVANCE(447);
      END_STATE();
    case 401:
      if (lookahead == 'd') ADVANCE(452);
      END_STATE();
    case 402:
      if (lookahead == 'd') ADVANCE(795);
      END_STATE();
    case 403:
      if (lookahead == 'd') ADVANCE(540);
      END_STATE();
    case 404:
      if (lookahead == 'd') ADVANCE(215);
      END_STATE();
    case 405:
      if (lookahead == 'd') ADVANCE(448);
      END_STATE();
    case 406:
      if (lookahead == 'd') ADVANCE(526);
      END_STATE();
    case 407:
      if (lookahead == 'd') ADVANCE(533);
      END_STATE();
    case 408:
      if (lookahead == 'd') ADVANCE(223);
      END_STATE();
    case 409:
      if (lookahead == 'd') ADVANCE(222);
      END_STATE();
    case 410:
      if (lookahead == 'd') ADVANCE(224);
      END_STATE();
    case 411:
      if (lookahead == 'e') ADVANCE(930);
      END_STATE();
    case 412:
      if (lookahead == 'e') ADVANCE(427);
      if (lookahead == 'w') ADVANCE(511);
      END_STATE();
    case 413:
      if (lookahead == 'e') ADVANCE(666);
      END_STATE();
    case 414:
      if (lookahead == 'e') ADVANCE(385);
      if (lookahead == 'o') ADVANCE(378);
      END_STATE();
    case 415:
      if (lookahead == 'e') ADVANCE(718);
      if (lookahead == 'i') ADVANCE(703);
      if (lookahead == 'o') ADVANCE(781);
      if (lookahead == 'u') ADVANCE(546);
      END_STATE();
    case 416:
      if (lookahead == 'e') ADVANCE(566);
      if (lookahead == 'o') ADVANCE(612);
      END_STATE();
    case 417:
      if (lookahead == 'e') ADVANCE(786);
      END_STATE();
    case 418:
      if (lookahead == 'e') ADVANCE(347);
      END_STATE();
    case 419:
      if (lookahead == 'e') ADVANCE(376);
      END_STATE();
    case 420:
      if (lookahead == 'e') ADVANCE(390);
      END_STATE();
    case 421:
      if (lookahead == 'e') ADVANCE(576);
      if (lookahead == 'o') ADVANCE(372);
      END_STATE();
    case 422:
      if (lookahead == 'e') ADVANCE(719);
      if (lookahead == 'o') ADVANCE(205);
      END_STATE();
    case 423:
      if (lookahead == 'e') ADVANCE(704);
      END_STATE();
    case 424:
      if (lookahead == 'e') ADVANCE(655);
      END_STATE();
    case 425:
      if (lookahead == 'e') ADVANCE(570);
      END_STATE();
    case 426:
      if (lookahead == 'e') ADVANCE(711);
      END_STATE();
    case 427:
      if (lookahead == 'e') ADVANCE(191);
      if (lookahead == 'r') ADVANCE(780);
      END_STATE();
    case 428:
      if (lookahead == 'e') ADVANCE(678);
      END_STATE();
    case 429:
      if (lookahead == 'e') ADVANCE(387);
      END_STATE();
    case 430:
      if (lookahead == 'e') ADVANCE(659);
      END_STATE();
    case 431:
      if (lookahead == 'e') ADVANCE(493);
      END_STATE();
    case 432:
      if (lookahead == 'e') ADVANCE(734);
      END_STATE();
    case 433:
      if (lookahead == 'e') ADVANCE(195);
      END_STATE();
    case 434:
      if (lookahead == 'e') ADVANCE(495);
      END_STATE();
    case 435:
      if (lookahead == 'e') ADVANCE(596);
      END_STATE();
    case 436:
      if (lookahead == 'e') ADVANCE(701);
      END_STATE();
    case 437:
      if (lookahead == 'e') ADVANCE(675);
      END_STATE();
    case 438:
      if (lookahead == 'e') ADVANCE(349);
      END_STATE();
    case 439:
      if (lookahead == 'e') ADVANCE(549);
      END_STATE();
    case 440:
      if (lookahead == 'e') ADVANCE(668);
      END_STATE();
    case 441:
      if (lookahead == 'e') ADVANCE(574);
      END_STATE();
    case 442:
      if (lookahead == 'e') ADVANCE(585);
      END_STATE();
    case 443:
      if (lookahead == 'e') ADVANCE(193);
      END_STATE();
    case 444:
      if (lookahead == 'e') ADVANCE(691);
      END_STATE();
    case 445:
      if (lookahead == 'e') ADVANCE(595);
      END_STATE();
    case 446:
      if (lookahead == 'e') ADVANCE(637);
      END_STATE();
    case 447:
      if (lookahead == 'e') ADVANCE(687);
      END_STATE();
    case 448:
      if (lookahead == 'e') ADVANCE(180);
      END_STATE();
    case 449:
      if (lookahead == 'e') ADVANCE(342);
      END_STATE();
    case 450:
      if (lookahead == 'e') ADVANCE(600);
      END_STATE();
    case 451:
      if (lookahead == 'e') ADVANCE(587);
      END_STATE();
    case 452:
      if (lookahead == 'e') ADVANCE(583);
      END_STATE();
    case 453:
      if (lookahead == 'e') ADVANCE(208);
      END_STATE();
    case 454:
      if (lookahead == 'e') ADVANCE(188);
      END_STATE();
    case 455:
      if (lookahead == 'e') ADVANCE(202);
      END_STATE();
    case 456:
      if (lookahead == 'e') ADVANCE(190);
      END_STATE();
    case 457:
      if (lookahead == 'e') ADVANCE(333);
      END_STATE();
    case 458:
      if (lookahead == 'e') ADVANCE(397);
      END_STATE();
    case 459:
      if (lookahead == 'e') ADVANCE(661);
      END_STATE();
    case 460:
      if (lookahead == 'e') ADVANCE(186);
      END_STATE();
    case 461:
      if (lookahead == 'e') ADVANCE(665);
      END_STATE();
    case 462:
      if (lookahead == 'e') ADVANCE(788);
      END_STATE();
    case 463:
      if (lookahead == 'e') ADVANCE(377);
      END_STATE();
    case 464:
      if (lookahead == 'e') ADVANCE(705);
      END_STATE();
    case 465:
      if (lookahead == 'e') ADVANCE(707);
      END_STATE();
    case 466:
      if (lookahead == 'e') ADVANCE(688);
      END_STATE();
    case 467:
      if (lookahead == 'e') ADVANCE(404);
      END_STATE();
    case 468:
      if (lookahead == 'e') ADVANCE(708);
      END_STATE();
    case 469:
      if (lookahead == 'e') ADVANCE(356);
      END_STATE();
    case 470:
      if (lookahead == 'e') ADVANCE(406);
      END_STATE();
    case 471:
      if (lookahead == 'e') ADVANCE(759);
      END_STATE();
    case 472:
      if (lookahead == 'e') ADVANCE(410);
      END_STATE();
    case 473:
      if (lookahead == 'e') ADVANCE(399);
      END_STATE();
    case 474:
      if (lookahead == 'e') ADVANCE(383);
      END_STATE();
    case 475:
      if (lookahead == 'e') ADVANCE(593);
      END_STATE();
    case 476:
      if (lookahead == 'e') ADVANCE(602);
      END_STATE();
    case 477:
      if (lookahead == 'e') ADVANCE(662);
      END_STATE();
    case 478:
      if (lookahead == 'e') ADVANCE(604);
      END_STATE();
    case 479:
      if (lookahead == 'e') ADVANCE(605);
      END_STATE();
    case 480:
      if (lookahead == 'e') ADVANCE(667);
      END_STATE();
    case 481:
      if (lookahead == 'e') ADVANCE(407);
      END_STATE();
    case 482:
      if (lookahead == 'e') ADVANCE(699);
      END_STATE();
    case 483:
      if (lookahead == 'f') ADVANCE(485);
      END_STATE();
    case 484:
      if (lookahead == 'f') ADVANCE(551);
      if (lookahead == 't') ADVANCE(510);
      END_STATE();
    case 485:
      if (lookahead == 'f') ADVANCE(509);
      END_STATE();
    case 486:
      if (lookahead == 'f') ADVANCE(517);
      END_STATE();
    case 487:
      if (lookahead == 'f') ADVANCE(648);
      END_STATE();
    case 488:
      if (lookahead == 'f') ADVANCE(518);
      END_STATE();
    case 489:
      if (lookahead == 'g') ADVANCE(930);
      END_STATE();
    case 490:
      if (lookahead == 'g') ADVANCE(694);
      END_STATE();
    case 491:
      if (lookahead == 'g') ADVANCE(411);
      END_STATE();
    case 492:
      if (lookahead == 'g') ADVANCE(720);
      END_STATE();
    case 493:
      if (lookahead == 'g') ADVANCE(643);
      END_STATE();
    case 494:
      if (lookahead == 'g') ADVANCE(443);
      END_STATE();
    case 495:
      if (lookahead == 'g') ADVANCE(355);
      END_STATE();
    case 496:
      if (lookahead == 'g') ADVANCE(221);
      END_STATE();
    case 497:
      if (lookahead == 'h') ADVANCE(196);
      END_STATE();
    case 498:
      if (lookahead == 'h') ADVANCE(642);
      END_STATE();
    case 499:
      if (lookahead == 'h') ADVANCE(636);
      END_STATE();
    case 500:
      if (lookahead == 'h') ADVANCE(649);
      END_STATE();
    case 501:
      if (lookahead == 'h') ADVANCE(180);
      END_STATE();
    case 502:
      if (lookahead == 'h') ADVANCE(440);
      END_STATE();
    case 503:
      if (lookahead == 'h') ADVANCE(450);
      END_STATE();
    case 504:
      if (lookahead == 'h') ADVANCE(622);
      END_STATE();
    case 505:
      if (lookahead == 'i') ADVANCE(229);
      END_STATE();
    case 506:
      if (lookahead == 'i') ADVANCE(799);
      END_STATE();
    case 507:
      if (lookahead == 'i') ADVANCE(565);
      END_STATE();
    case 508:
      if (lookahead == 'i') ADVANCE(393);
      END_STATE();
    case 509:
      if (lookahead == 'i') ADVANCE(379);
      END_STATE();
    case 510:
      if (lookahead == 'i') ADVANCE(594);
      END_STATE();
    case 511:
      if (lookahead == 'i') ADVANCE(722);
      END_STATE();
    case 512:
      if (lookahead == 'i') ADVANCE(554);
      END_STATE();
    case 513:
      if (lookahead == 'i') ADVANCE(363);
      END_STATE();
    case 514:
      if (lookahead == 'i') ADVANCE(389);
      END_STATE();
    case 515:
      if (lookahead == 'i') ADVANCE(335);
      END_STATE();
    case 516:
      if (lookahead == 'i') ADVANCE(710);
      END_STATE();
    case 517:
      if (lookahead == 'i') ADVANCE(420);
      END_STATE();
    case 518:
      if (lookahead == 'i') ADVANCE(332);
      END_STATE();
    case 519:
      if (lookahead == 'i') ADVANCE(581);
      END_STATE();
    case 520:
      if (lookahead == 'i') ADVANCE(721);
      END_STATE();
    case 521:
      if (lookahead == 'i') ADVANCE(439);
      END_STATE();
    case 522:
      if (lookahead == 'i') ADVANCE(380);
      END_STATE();
    case 523:
      if (lookahead == 'i') ADVANCE(685);
      END_STATE();
    case 524:
      if (lookahead == 'i') ADVANCE(486);
      END_STATE();
    case 525:
      if (lookahead == 'i') ADVANCE(377);
      END_STATE();
    case 526:
      if (lookahead == 'i') ADVANCE(345);
      END_STATE();
    case 527:
      if (lookahead == 'i') ADVANCE(571);
      END_STATE();
    case 528:
      if (lookahead == 'i') ADVANCE(556);
      END_STATE();
    case 529:
      if (lookahead == 'i') ADVANCE(680);
      END_STATE();
    case 530:
      if (lookahead == 'i') ADVANCE(783);
      END_STATE();
    case 531:
      if (lookahead == 'i') ADVANCE(625);
      END_STATE();
    case 532:
      if (lookahead == 'i') ADVANCE(382);
      END_STATE();
    case 533:
      if (lookahead == 'i') ADVANCE(693);
      END_STATE();
    case 534:
      if (lookahead == 'i') ADVANCE(555);
      END_STATE();
    case 535:
      if (lookahead == 'i') ADVANCE(627);
      END_STATE();
    case 536:
      if (lookahead == 'i') ADVANCE(638);
      END_STATE();
    case 537:
      if (lookahead == 'i') ADVANCE(629);
      END_STATE();
    case 538:
      if (lookahead == 'i') ADVANCE(621);
      END_STATE();
    case 539:
      if (lookahead == 'i') ADVANCE(360);
      END_STATE();
    case 540:
      if (lookahead == 'i') ADVANCE(762);
      END_STATE();
    case 541:
      if (lookahead == 'i') ADVANCE(761);
      END_STATE();
    case 542:
      if (lookahead == 'i') ADVANCE(479);
      END_STATE();
    case 543:
      if (lookahead == 'k') ADVANCE(420);
      END_STATE();
    case 544:
      if (lookahead == 'k') ADVANCE(216);
      END_STATE();
    case 545:
      if (lookahead == 'l') ADVANCE(792);
      END_STATE();
    case 546:
      if (lookahead == 'l') ADVANCE(725);
      END_STATE();
    case 547:
      if (lookahead == 'l') ADVANCE(647);
      if (lookahead == 'm') ADVANCE(435);
      END_STATE();
    case 548:
      if (lookahead == 'l') ADVANCE(411);
      END_STATE();
    case 549:
      if (lookahead == 'l') ADVANCE(396);
      END_STATE();
    case 550:
      if (lookahead == 'l') ADVANCE(712);
      END_STATE();
    case 551:
      if (lookahead == 'l') ADVANCE(525);
      END_STATE();
    case 552:
      if (lookahead == 'l') ADVANCE(701);
      END_STATE();
    case 553:
      if (lookahead == 'l') ADVANCE(558);
      END_STATE();
    case 554:
      if (lookahead == 'l') ADVANCE(328);
      END_STATE();
    case 555:
      if (lookahead == 'l') ADVANCE(420);
      END_STATE();
    case 556:
      if (lookahead == 'l') ADVANCE(332);
      END_STATE();
    case 557:
      if (lookahead == 'l') ADVANCE(204);
      END_STATE();
    case 558:
      if (lookahead == 'l') ADVANCE(610);
      END_STATE();
    case 559:
      if (lookahead == 'l') ADVANCE(201);
      END_STATE();
    case 560:
      if (lookahead == 'l') ADVANCE(425);
      END_STATE();
    case 561:
      if (lookahead == 'l') ADVANCE(187);
      END_STATE();
    case 562:
      if (lookahead == 'l') ADVANCE(453);
      END_STATE();
    case 563:
      if (lookahead == 'l') ADVANCE(454);
      END_STATE();
    case 564:
      if (lookahead == 'l') ADVANCE(455);
      END_STATE();
    case 565:
      if (lookahead == 'l') ADVANCE(467);
      END_STATE();
    case 566:
      if (lookahead == 'm') ADVANCE(657);
      END_STATE();
    case 567:
      if (lookahead == 'm') ADVANCE(197);
      END_STATE();
    case 568:
      if (lookahead == 'm') ADVANCE(348);
      END_STATE();
    case 569:
      if (lookahead == 'm') ADVANCE(656);
      END_STATE();
    case 570:
      if (lookahead == 'm') ADVANCE(475);
      END_STATE();
    case 571:
      if (lookahead == 'm') ADVANCE(446);
      END_STATE();
    case 572:
      if (lookahead == 'm') ADVANCE(354);
      END_STATE();
    case 573:
      if (lookahead == 'm') ADVANCE(366);
      END_STATE();
    case 574:
      if (lookahead == 'n') ADVANCE(930);
      END_STATE();
    case 575:
      if (lookahead == 'n') ADVANCE(484);
      END_STATE();
    case 576:
      if (lookahead == 'n') ADVANCE(492);
      END_STATE();
    case 577:
      if (lookahead == 'n') ADVANCE(390);
      END_STATE();
    case 578:
      if (lookahead == 'n') ADVANCE(494);
      END_STATE();
    case 579:
      if (lookahead == 'n') ADVANCE(487);
      END_STATE();
    case 580:
      if (lookahead == 'n') ADVANCE(496);
      END_STATE();
    case 581:
      if (lookahead == 'n') ADVANCE(489);
      END_STATE();
    case 582:
      if (lookahead == 'n') ADVANCE(411);
      END_STATE();
    case 583:
      if (lookahead == 'n') ADVANCE(373);
      END_STATE();
    case 584:
      if (lookahead == 'n') ADVANCE(701);
      END_STATE();
    case 585:
      if (lookahead == 'n') ADVANCE(717);
      END_STATE();
    case 586:
      if (lookahead == 'n') ADVANCE(331);
      END_STATE();
    case 587:
      if (lookahead == 'n') ADVANCE(726);
      END_STATE();
    case 588:
      if (lookahead == 'n') ADVANCE(180);
      END_STATE();
    case 589:
      if (lookahead == 'n') ADVANCE(757);
      END_STATE();
    case 590:
      if (lookahead == 'n') ADVANCE(182);
      END_STATE();
    case 591:
      if (lookahead == 'n') ADVANCE(184);
      END_STATE();
    case 592:
      if (lookahead == 'n') ADVANCE(451);
      END_STATE();
    case 593:
      if (lookahead == 'n') ADVANCE(730);
      END_STATE();
    case 594:
      if (lookahead == 'n') ADVANCE(769);
      END_STATE();
    case 595:
      if (lookahead == 'n') ADVANCE(394);
      END_STATE();
    case 596:
      if (lookahead == 'n') ADVANCE(735);
      END_STATE();
    case 597:
      if (lookahead == 'n') ADVANCE(351);
      END_STATE();
    case 598:
      if (lookahead == 'n') ADVANCE(743);
      END_STATE();
    case 599:
      if (lookahead == 'n') ADVANCE(403);
      END_STATE();
    case 600:
      if (lookahead == 'n') ADVANCE(736);
      END_STATE();
    case 601:
      if (lookahead == 'n') ADVANCE(798);
      END_STATE();
    case 602:
      if (lookahead == 'n') ADVANCE(401);
      END_STATE();
    case 603:
      if (lookahead == 'n') ADVANCE(741);
      END_STATE();
    case 604:
      if (lookahead == 'n') ADVANCE(756);
      END_STATE();
    case 605:
      if (lookahead == 'n') ADVANCE(746);
      END_STATE();
    case 606:
      if (lookahead == 'n') ADVANCE(478);
      END_STATE();
    case 607:
      if (lookahead == 'n') ADVANCE(225);
      END_STATE();
    case 608:
      if (lookahead == 'o') ADVANCE(575);
      if (lookahead == 'r') ADVANCE(418);
      END_STATE();
    case 609:
      if (lookahead == 'o') ADVANCE(790);
      END_STATE();
    case 610:
      if (lookahead == 'o') ADVANCE(787);
      END_STATE();
    case 611:
      if (lookahead == 'o') ADVANCE(767);
      END_STATE();
    case 612:
      if (lookahead == 'o') ADVANCE(178);
      END_STATE();
    case 613:
      if (lookahead == 'o') ADVANCE(670);
      END_STATE();
    case 614:
      if (lookahead == 'o') ADVANCE(695);
      END_STATE();
    case 615:
      if (lookahead == 'o') ADVANCE(598);
      END_STATE();
    case 616:
      if (lookahead == 'o') ADVANCE(599);
      END_STATE();
    case 617:
      if (lookahead == 'o') ADVANCE(552);
      END_STATE();
    case 618:
      if (lookahead == 'o') ADVANCE(700);
      END_STATE();
    case 619:
      if (lookahead == 'o') ADVANCE(717);
      END_STATE();
    case 620:
      if (lookahead == 'o') ADVANCE(668);
      END_STATE();
    case 621:
      if (lookahead == 'o') ADVANCE(574);
      END_STATE();
    case 622:
      if (lookahead == 'o') ADVANCE(696);
      END_STATE();
    case 623:
      if (lookahead == 'o') ADVANCE(739);
      END_STATE();
    case 624:
      if (lookahead == 'o') ADVANCE(581);
      END_STATE();
    case 625:
      if (lookahead == 'o') ADVANCE(590);
      END_STATE();
    case 626:
      if (lookahead == 'o') ADVANCE(684);
      END_STATE();
    case 627:
      if (lookahead == 'o') ADVANCE(607);
      END_STATE();
    case 628:
      if (lookahead == 'o') ADVANCE(189);
      END_STATE();
    case 629:
      if (lookahead == 'o') ADVANCE(588);
      END_STATE();
    case 630:
      if (lookahead == 'o') ADVANCE(584);
      END_STATE();
    case 631:
      if (lookahead == 'o') ADVANCE(194);
      END_STATE();
    case 632:
      if (lookahead == 'o') ADVANCE(198);
      END_STATE();
    case 633:
      if (lookahead == 'o') ADVANCE(628);
      END_STATE();
    case 634:
      if (lookahead == 'o') ADVANCE(381);
      END_STATE();
    case 635:
      if (lookahead == 'o') ADVANCE(395);
      END_STATE();
    case 636:
      if (lookahead == 'o') ADVANCE(682);
      END_STATE();
    case 637:
      if (lookahead == 'o') ADVANCE(771);
      END_STATE();
    case 638:
      if (lookahead == 'o') ADVANCE(591);
      END_STATE();
    case 639:
      if (lookahead == 'o') ADVANCE(386);
      END_STATE();
    case 640:
      if (lookahead == 'o') ADVANCE(631);
      END_STATE();
    case 641:
      if (lookahead == 'o') ADVANCE(689);
      END_STATE();
    case 642:
      if (lookahead == 'o') ADVANCE(409);
      END_STATE();
    case 643:
      if (lookahead == 'o') ADVANCE(742);
      END_STATE();
    case 644:
      if (lookahead == 'o') ADVANCE(745);
      END_STATE();
    case 645:
      if (lookahead == 'o') ADVANCE(754);
      END_STATE();
    case 646:
      if (lookahead == 'o') ADVANCE(748);
      END_STATE();
    case 647:
      if (lookahead == 'o') ADVANCE(358);
      END_STATE();
    case 648:
      if (lookahead == 'o') ADVANCE(692);
      END_STATE();
    case 649:
      if (lookahead == 'o') ADVANCE(532);
      END_STATE();
    case 650:
      if (lookahead == 'o') ADVANCE(690);
      END_STATE();
    case 651:
      if (lookahead == 'p') ADVANCE(419);
      END_STATE();
    case 652:
      if (lookahead == 'p') ADVANCE(411);
      END_STATE();
    case 653:
      if (lookahead == 'p') ADVANCE(185);
      END_STATE();
    case 654:
      if (lookahead == 'p') ADVANCE(619);
      END_STATE();
    case 655:
      if (lookahead == 'p') ADVANCE(730);
      END_STATE();
    case 656:
      if (lookahead == 'p') ADVANCE(560);
      END_STATE();
    case 657:
      if (lookahead == 'p') ADVANCE(614);
      END_STATE();
    case 658:
      if (lookahead == 'p') ADVANCE(618);
      END_STATE();
    case 659:
      if (lookahead == 'p') ADVANCE(733);
      END_STATE();
    case 660:
      if (lookahead == 'p') ADVANCE(658);
      END_STATE();
    case 661:
      if (lookahead == 'p') ADVANCE(476);
      END_STATE();
    case 662:
      if (lookahead == 'p') ADVANCE(650);
      END_STATE();
    case 663:
      if (lookahead == 'p') ADVANCE(662);
      END_STATE();
    case 664:
      if (lookahead == 'q') ADVANCE(772);
      if (lookahead == 's') ADVANCE(432);
      END_STATE();
    case 665:
      if (lookahead == 'q') ADVANCE(778);
      END_STATE();
    case 666:
      if (lookahead == 'q') ADVANCE(775);
      END_STATE();
    case 667:
      if (lookahead == 'q') ADVANCE(777);
      END_STATE();
    case 668:
      if (lookahead == 'r') ADVANCE(930);
      END_STATE();
    case 669:
      if (lookahead == 'r') ADVANCE(367);
      if (lookahead == 'u') ADVANCE(577);
      END_STATE();
    case 670:
      if (lookahead == 'r') ADVANCE(544);
      END_STATE();
    case 671:
      if (lookahead == 'r') ADVANCE(513);
      END_STATE();
    case 672:
      if (lookahead == 'r') ADVANCE(568);
      END_STATE();
    case 673:
      if (lookahead == 'r') ADVANCE(457);
      END_STATE();
    case 674:
      if (lookahead == 'r') ADVANCE(751);
      if (lookahead == 'y') ADVANCE(547);
      END_STATE();
    case 675:
      if (lookahead == 'r') ADVANCE(714);
      END_STATE();
    case 676:
      if (lookahead == 'r') ADVANCE(639);
      END_STATE();
    case 677:
      if (lookahead == 'r') ADVANCE(491);
      END_STATE();
    case 678:
      if (lookahead == 'r') ADVANCE(597);
      END_STATE();
    case 679:
      if (lookahead == 'r') ADVANCE(545);
      END_STATE();
    case 680:
      if (lookahead == 'r') ADVANCE(420);
      END_STATE();
    case 681:
      if (lookahead == 'r') ADVANCE(609);
      END_STATE();
    case 682:
      if (lookahead == 'r') ADVANCE(506);
      END_STATE();
    case 683:
      if (lookahead == 'r') ADVANCE(623);
      END_STATE();
    case 684:
      if (lookahead == 'r') ADVANCE(337);
      END_STATE();
    case 685:
      if (lookahead == 'r') ADVANCE(429);
      END_STATE();
    case 686:
      if (lookahead == 'r') ADVANCE(697);
      END_STATE();
    case 687:
      if (lookahead == 'r') ADVANCE(192);
      END_STATE();
    case 688:
      if (lookahead == 'r') ADVANCE(207);
      END_STATE();
    case 689:
      if (lookahead == 'r') ADVANCE(199);
      END_STATE();
    case 690:
      if (lookahead == 'r') ADVANCE(730);
      END_STATE();
    case 691:
      if (lookahead == 'r') ADVANCE(782);
      END_STATE();
    case 692:
      if (lookahead == 'r') ADVANCE(573);
      END_STATE();
    case 693:
      if (lookahead == 'r') ADVANCE(463);
      END_STATE();
    case 694:
      if (lookahead == 'r') ADVANCE(336);
      END_STATE();
    case 695:
      if (lookahead == 'r') ADVANCE(339);
      END_STATE();
    case 696:
      if (lookahead == 'r') ADVANCE(541);
      END_STATE();
    case 697:
      if (lookahead == 'r') ADVANCE(620);
      END_STATE();
    case 698:
      if (lookahead == 'r') ADVANCE(797);
      END_STATE();
    case 699:
      if (lookahead == 'r') ADVANCE(572);
      END_STATE();
    case 700:
      if (lookahead == 'r') ADVANCE(763);
      END_STATE();
    case 701:
      if (lookahead == 's') ADVANCE(930);
      END_STATE();
    case 702:
      if (lookahead == 's') ADVANCE(766);
      if (lookahead == 't') ADVANCE(428);
      END_STATE();
    case 703:
      if (lookahead == 's') ADVANCE(392);
      END_STATE();
    case 704:
      if (lookahead == 's') ADVANCE(709);
      END_STATE();
    case 705:
      if (lookahead == 's') ADVANCE(716);
      END_STATE();
    case 706:
      if (lookahead == 's') ADVANCE(420);
      END_STATE();
    case 707:
      if (lookahead == 's') ADVANCE(717);
      END_STATE();
    case 708:
      if (lookahead == 's') ADVANCE(728);
      END_STATE();
    case 709:
      if (lookahead == 's') ADVANCE(519);
      END_STATE();
    case 710:
      if (lookahead == 's') ADVANCE(488);
      END_STATE();
    case 711:
      if (lookahead == 's') ADVANCE(738);
      END_STATE();
    case 712:
      if (lookahead == 's') ADVANCE(632);
      END_STATE();
    case 713:
      if (lookahead == 's') ADVANCE(630);
      END_STATE();
    case 714:
      if (lookahead == 's') ADVANCE(535);
      END_STATE();
    case 715:
      if (lookahead == 's') ADVANCE(223);
      END_STATE();
    case 716:
      if (lookahead == 's') ADVANCE(364);
      END_STATE();
    case 717:
      if (lookahead == 't') ADVANCE(930);
      END_STATE();
    case 718:
      if (lookahead == 't') ADVANCE(498);
      END_STATE();
    case 719:
      if (lookahead == 't') ADVANCE(785);
      END_STATE();
    case 720:
      if (lookahead == 't') ADVANCE(501);
      END_STATE();
    case 721:
      if (lookahead == 't') ADVANCE(792);
      END_STATE();
    case 722:
      if (lookahead == 't') ADVANCE(375);
      END_STATE();
    case 723:
      if (lookahead == 't') ADVANCE(502);
      END_STATE();
    case 724:
      if (lookahead == 't') ADVANCE(417);
      END_STATE();
    case 725:
      if (lookahead == 't') ADVANCE(505);
      END_STATE();
    case 726:
      if (lookahead == 't') ADVANCE(545);
      END_STATE();
    case 727:
      if (lookahead == 't') ADVANCE(770);
      END_STATE();
    case 728:
      if (lookahead == 't') ADVANCE(701);
      END_STATE();
    case 729:
      if (lookahead == 't') ADVANCE(350);
      END_STATE();
    case 730:
      if (lookahead == 't') ADVANCE(420);
      END_STATE();
    case 731:
      if (lookahead == 't') ADVANCE(531);
      END_STATE();
    case 732:
      if (lookahead == 't') ADVANCE(343);
      END_STATE();
    case 733:
      if (lookahead == 't') ADVANCE(332);
      END_STATE();
    case 734:
      if (lookahead == 't') ADVANCE(204);
      END_STATE();
    case 735:
      if (lookahead == 't') ADVANCE(180);
      END_STATE();
    case 736:
      if (lookahead == 't') ADVANCE(514);
      END_STATE();
    case 737:
      if (lookahead == 't') ADVANCE(516);
      END_STATE();
    case 738:
      if (lookahead == 't') ADVANCE(181);
      END_STATE();
    case 739:
      if (lookahead == 't') ADVANCE(634);
      END_STATE();
    case 740:
      if (lookahead == 't') ADVANCE(530);
      END_STATE();
    case 741:
      if (lookahead == 't') ADVANCE(200);
      END_STATE();
    case 742:
      if (lookahead == 't') ADVANCE(539);
      END_STATE();
    case 743:
      if (lookahead == 't') ADVANCE(442);
      END_STATE();
    case 744:
      if (lookahead == 't') ADVANCE(445);
      END_STATE();
    case 745:
      if (lookahead == 't') ADVANCE(206);
      END_STATE();
    case 746:
      if (lookahead == 't') ADVANCE(217);
      END_STATE();
    case 747:
      if (lookahead == 't') ADVANCE(436);
      END_STATE();
    case 748:
      if (lookahead == 't') ADVANCE(210);
      END_STATE();
    case 749:
      if (lookahead == 't') ADVANCE(438);
      END_STATE();
    case 750:
      if (lookahead == 't') ADVANCE(499);
      END_STATE();
    case 751:
      if (lookahead == 't') ADVANCE(515);
      END_STATE();
    case 752:
      if (lookahead == 't') ADVANCE(503);
      END_STATE();
    case 753:
      if (lookahead == 't') ADVANCE(462);
      END_STATE();
    case 754:
      if (lookahead == 't') ADVANCE(218);
      END_STATE();
    case 755:
      if (lookahead == 't') ADVANCE(504);
      END_STATE();
    case 756:
      if (lookahead == 't') ADVANCE(219);
      END_STATE();
    case 757:
      if (lookahead == 't') ADVANCE(520);
      END_STATE();
    case 758:
      if (lookahead == 't') ADVANCE(626);
      END_STATE();
    case 759:
      if (lookahead == 't') ADVANCE(474);
      END_STATE();
    case 760:
      if (lookahead == 't') ADVANCE(472);
      END_STATE();
    case 761:
      if (lookahead == 't') ADVANCE(359);
      END_STATE();
    case 762:
      if (lookahead == 't') ADVANCE(536);
      END_STATE();
    case 763:
      if (lookahead == 't') ADVANCE(473);
      END_STATE();
    case 764:
      if (lookahead == 't') ADVANCE(537);
      END_STATE();
    case 765:
      if (lookahead == 't') ADVANCE(538);
      END_STATE();
    case 766:
      if (lookahead == 'u') ADVANCE(483);
      END_STATE();
    case 767:
      if (lookahead == 'u') ADVANCE(577);
      END_STATE();
    case 768:
      if (lookahead == 'u') ADVANCE(660);
      END_STATE();
    case 769:
      if (lookahead == 'u') ADVANCE(411);
      END_STATE();
    case 770:
      if (lookahead == 'u') ADVANCE(701);
      END_STATE();
    case 771:
      if (lookahead == 'u') ADVANCE(717);
      END_STATE();
    case 772:
      if (lookahead == 'u') ADVANCE(426);
      END_STATE();
    case 773:
      if (lookahead == 'u') ADVANCE(750);
      if (lookahead == 'v') ADVANCE(346);
      END_STATE();
    case 774:
      if (lookahead == 'u') ADVANCE(752);
      END_STATE();
    case 775:
      if (lookahead == 'u') ADVANCE(465);
      END_STATE();
    case 776:
      if (lookahead == 'u') ADVANCE(755);
      END_STATE();
    case 777:
      if (lookahead == 'u') ADVANCE(468);
      END_STATE();
    case 778:
      if (lookahead == 'u') ADVANCE(529);
      END_STATE();
    case 779:
      if (lookahead == 'u') ADVANCE(663);
      END_STATE();
    case 780:
      if (lookahead == 'v') ADVANCE(522);
      END_STATE();
    case 781:
      if (lookahead == 'v') ADVANCE(458);
      END_STATE();
    case 782:
      if (lookahead == 'v') ADVANCE(466);
      END_STATE();
    case 783:
      if (lookahead == 'v') ADVANCE(456);
      END_STATE();
    case 784:
      if (lookahead == 'v') ADVANCE(352);
      END_STATE();
    case 785:
      if (lookahead == 'w') ADVANCE(613);
      END_STATE();
    case 786:
      if (lookahead == 'w') ADVANCE(353);
      END_STATE();
    case 787:
      if (lookahead == 'w') ADVANCE(420);
      END_STATE();
    case 788:
      if (lookahead == 'w') ADVANCE(329);
      END_STATE();
    case 789:
      if (lookahead == 'x') ADVANCE(651);
      END_STATE();
    case 790:
      if (lookahead == 'x') ADVANCE(792);
      END_STATE();
    case 791:
      if (lookahead == 'x') ADVANCE(744);
      END_STATE();
    case 792:
      if (lookahead == 'y') ADVANCE(930);
      END_STATE();
    case 793:
      if (lookahead == 'y') ADVANCE(216);
      END_STATE();
    case 794:
      if (lookahead == 'y') ADVANCE(211);
      END_STATE();
    case 795:
      if (lookahead == 'y') ADVANCE(214);
      END_STATE();
    case 796:
      if (lookahead == 'y') ADVANCE(652);
      END_STATE();
    case 797:
      if (lookahead == 'y') ADVANCE(219);
      END_STATE();
    case 798:
      if (lookahead == 'y') ADVANCE(220);
      END_STATE();
    case 799:
      if (lookahead == 'z') ADVANCE(420);
      END_STATE();
    case 800:
      if (lookahead == '}') ADVANCE(936);
      END_STATE();
    case 801:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(929);
      END_STATE();
    case 802:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(801);
      END_STATE();
    case 803:
      if (lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9')) ADVANCE(928);
      END_STATE();
    case 804:
      if (eof) ADVANCE(812);
      ADVANCE_MAP(
        0, 972,
        '\n', 972,
        '\r', 973,
        '#', 910,
        '-', 879,
        '/', 880,
        '<', 964,
        '>', 943,
        '@', 950,
        'C', 832,
        'D', 828,
        'G', 830,
        'H', 829,
        'L', 831,
        'O', 833,
        'P', 826,
        'T', 834,
        'W', 827,
        '[', 878,
        'm', 836,
        'q', 835,
        '{', 877,
        0x2028, 104,
        0x2029, 104,
      );
      if (lookahead == ' ' ||
          lookahead == 0xa0 ||
          lookahead == 0x1680 ||
          (0x2000 <= lookahead && lookahead <= 0x200a) ||
          lookahead == 0x202f ||
          lookahead == 0x205f ||
          lookahead == 0x3000) ADVANCE(900);
      if (set_contains(aux_sym_WORD_CHAR_token1_character_set_1, 475, lookahead)) ADVANCE(837);
      if (lookahead != 0) ADVANCE(881);
      END_STATE();
    case 805:
      if (eof) ADVANCE(812);
      ADVANCE_MAP(
        0, 869,
        '\n', 1021,
        '\r', 1022,
        '#', 913,
        '.', 893,
        '/', 894,
        '<', 937,
        '@', 948,
        'C', 862,
        'D', 852,
        'G', 853,
        'H', 858,
        'L', 860,
        'O', 864,
        'P', 850,
        'T', 866,
        'W', 854,
        '{', 895,
        '-', 897,
        '_', 897,
      );
      if (lookahead == ' ' ||
          lookahead == 0xa0 ||
          lookahead == 0x1680 ||
          (0x2000 <= lookahead && lookahead <= 0x200a) ||
          lookahead == 0x202f ||
          lookahead == 0x205f ||
          lookahead == 0x3000) ADVANCE(903);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(868);
      if (set_contains(aux_sym_WORD_CHAR_token1_character_set_1, 475, lookahead)) ADVANCE(813);
      if (lookahead != 0 &&
          lookahead != 0x2028 &&
          lookahead != 0x2029) ADVANCE(869);
      END_STATE();
    case 806:
      if (eof) ADVANCE(812);
      ADVANCE_MAP(
        0, 869,
        '\n', 1021,
        '\r', 1022,
        '#', 913,
        '/', 894,
        '<', 937,
        '@', 948,
        'C', 862,
        'D', 852,
        'G', 853,
        'H', 858,
        'L', 860,
        'O', 864,
        'P', 850,
        'T', 866,
        'W', 854,
        '{', 895,
        '-', 897,
        '_', 897,
      );
      if (lookahead == ' ' ||
          lookahead == 0xa0 ||
          lookahead == 0x1680 ||
          (0x2000 <= lookahead && lookahead <= 0x200a) ||
          lookahead == 0x202f ||
          lookahead == 0x205f ||
          lookahead == 0x3000) ADVANCE(903);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(868);
      if (set_contains(aux_sym_WORD_CHAR_token1_character_set_1, 475, lookahead)) ADVANCE(813);
      if (lookahead != 0 &&
          lookahead != 0x2028 &&
          lookahead != 0x2029) ADVANCE(869);
      END_STATE();
    case 807:
      if (eof) ADVANCE(812);
      ADVANCE_MAP(
        0, 869,
        '\n', 1021,
        '\r', 1022,
        '#', 913,
        '/', 894,
        '<', 937,
        '@', 948,
        'C', 863,
        'D', 855,
        'G', 856,
        'H', 859,
        'L', 861,
        'O', 865,
        'P', 851,
        'T', 867,
        'W', 857,
        '{', 895,
      );
      if (lookahead == ' ' ||
          lookahead == 0xa0 ||
          lookahead == 0x1680 ||
          (0x2000 <= lookahead && lookahead <= 0x200a) ||
          lookahead == 0x202f ||
          lookahead == 0x205f ||
          lookahead == 0x3000) ADVANCE(903);
      if (set_contains(aux_sym_WORD_CHAR_token1_character_set_1, 475, lookahead)) ADVANCE(813);
      if (lookahead != 0 &&
          lookahead != 0x2028 &&
          lookahead != 0x2029) ADVANCE(869);
      END_STATE();
    case 808:
      if (eof) ADVANCE(812);
      ADVANCE_MAP(
        0, 874,
        '\n', 904,
        '\r', 905,
        '#', 909,
        '-', 872,
        '/', 873,
        '<', 964,
        '>', 943,
        '@', 949,
        'C', 820,
        'D', 815,
        'G', 816,
        'H', 818,
        'L', 819,
        'O', 821,
        'P', 814,
        'T', 822,
        'W', 817,
        '[', 876,
        'm', 823,
        'q', 824,
        '{', 875,
        0x2028, 52,
        0x2029, 52,
      );
      if (lookahead == ' ' ||
          lookahead == 0xa0 ||
          lookahead == 0x1680 ||
          (0x2000 <= lookahead && lookahead <= 0x200a) ||
          lookahead == 0x202f ||
          lookahead == 0x205f ||
          lookahead == 0x3000) ADVANCE(899);
      if (set_contains(aux_sym_WORD_CHAR_token1_character_set_1, 475, lookahead)) ADVANCE(825);
      if (lookahead != 0) ADVANCE(874);
      END_STATE();
    case 809:
      if (eof) ADVANCE(812);
      ADVANCE_MAP(
        0, 874,
        '\n', 904,
        '\r', 905,
        '#', 909,
        '-', 872,
        '/', 873,
        '<', 964,
        '>', 943,
        '@', 949,
        'C', 820,
        'D', 815,
        'G', 816,
        'H', 818,
        'L', 819,
        'O', 821,
        'P', 814,
        'T', 822,
        'W', 817,
        '[', 871,
        'm', 823,
        'q', 824,
        '{', 870,
        0x2028, 52,
        0x2029, 52,
      );
      if (lookahead == ' ' ||
          lookahead == 0xa0 ||
          lookahead == 0x1680 ||
          (0x2000 <= lookahead && lookahead <= 0x200a) ||
          lookahead == 0x202f ||
          lookahead == 0x205f ||
          lookahead == 0x3000) ADVANCE(899);
      if (set_contains(aux_sym_WORD_CHAR_token1_character_set_1, 475, lookahead)) ADVANCE(825);
      if (lookahead != 0) ADVANCE(874);
      END_STATE();
    case 810:
      if (eof) ADVANCE(812);
      ADVANCE_MAP(
        0, 978,
        '\n', 977,
        '\r', 978,
        '#', 911,
        '-', 884,
        '/', 885,
        '<', 965,
        '>', 943,
        '@', 951,
        'C', 844,
        'D', 840,
        'G', 842,
        'H', 841,
        'L', 843,
        'O', 845,
        'P', 838,
        'T', 846,
        'W', 839,
        '[', 883,
        'm', 848,
        'q', 847,
        '{', 882,
        0x2028, 157,
        0x2029, 157,
      );
      if (lookahead == ' ' ||
          lookahead == 0xa0 ||
          lookahead == 0x1680 ||
          (0x2000 <= lookahead && lookahead <= 0x200a) ||
          lookahead == 0x202f ||
          lookahead == 0x205f ||
          lookahead == 0x3000) ADVANCE(901);
      if (set_contains(aux_sym_WORD_CHAR_token1_character_set_1, 475, lookahead)) ADVANCE(849);
      if (lookahead != 0) ADVANCE(886);
      END_STATE();
    case 811:
      if (eof) ADVANCE(812);
      ADVANCE_MAP(
        0, 978,
        '\n', 977,
        '\r', 978,
        '#', 911,
        '-', 884,
        '/', 885,
        '<', 965,
        '>', 943,
        '@', 951,
        'C', 844,
        'D', 840,
        'G', 842,
        'H', 841,
        'L', 843,
        'O', 845,
        'P', 838,
        'T', 846,
        'W', 839,
        '[', 888,
        'm', 848,
        'q', 847,
        '{', 887,
        0x2028, 157,
        0x2029, 157,
      );
      if (lookahead == ' ' ||
          lookahead == 0xa0 ||
          lookahead == 0x1680 ||
          (0x2000 <= lookahead && lookahead <= 0x200a) ||
          lookahead == 0x202f ||
          lookahead == 0x205f ||
          lookahead == 0x3000) ADVANCE(901);
      if (set_contains(aux_sym_WORD_CHAR_token1_character_set_1, 475, lookahead)) ADVANCE(849);
      if (lookahead != 0) ADVANCE(886);
      END_STATE();
    case 812:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 813:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      END_STATE();
    case 814:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'A') ADVANCE(38);
      if (lookahead == 'O') ADVANCE(33);
      if (lookahead == 'U') ADVANCE(36);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 815:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'E') ADVANCE(23);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 816:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'E') ADVANCE(36);
      if (lookahead == 'R') ADVANCE(6);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 817:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'E') ADVANCE(9);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 818:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'E') ADVANCE(7);
      if (lookahead == 'T') ADVANCE(39);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 819:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'I') ADVANCE(33);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 820:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'O') ADVANCE(25);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 821:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'P') ADVANCE(37);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 822:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'R') ADVANCE(8);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 823:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'u') ADVANCE(47);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 824:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == 'u') ADVANCE(42);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 825:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 826:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'A') ADVANCE(91);
      if (lookahead == 'O') ADVANCE(87);
      if (lookahead == 'U') ADVANCE(88);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 827:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'E') ADVANCE(61);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 828:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'E') ADVANCE(76);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 829:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'E') ADVANCE(58);
      if (lookahead == 'T') ADVANCE(90);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 830:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'E') ADVANCE(88);
      if (lookahead == 'R') ADVANCE(59);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 831:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'I') ADVANCE(87);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 832:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'O') ADVANCE(77);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 833:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'P') ADVANCE(89);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 834:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'R') ADVANCE(60);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 835:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'u') ADVANCE(94);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 836:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == 'u') ADVANCE(99);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 837:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 838:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'A') ADVANCE(144);
      if (lookahead == 'O') ADVANCE(140);
      if (lookahead == 'U') ADVANCE(141);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 839:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'E') ADVANCE(114);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 840:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'E') ADVANCE(129);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 841:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'E') ADVANCE(111);
      if (lookahead == 'T') ADVANCE(143);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 842:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'E') ADVANCE(141);
      if (lookahead == 'R') ADVANCE(112);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 843:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'I') ADVANCE(140);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 844:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'O') ADVANCE(130);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 845:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'P') ADVANCE(142);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 846:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'R') ADVANCE(113);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 847:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'u') ADVANCE(147);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 848:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == 'u') ADVANCE(152);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 849:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 850:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if (lookahead == 'A') ADVANCE(1015);
      if (lookahead == 'O') ADVANCE(1010);
      if (lookahead == 'U') ADVANCE(1013);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('B' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 851:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if (lookahead == 'A') ADVANCE(310);
      if (lookahead == 'O') ADVANCE(300);
      if (lookahead == 'U') ADVANCE(308);
      END_STATE();
    case 852:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if (lookahead == 'E') ADVANCE(1000);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 853:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if (lookahead == 'E') ADVANCE(1013);
      if (lookahead == 'R') ADVANCE(983);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 854:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if (lookahead == 'E') ADVANCE(986);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 855:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if (lookahead == 'E') ADVANCE(270);
      END_STATE();
    case 856:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if (lookahead == 'E') ADVANCE(308);
      if (lookahead == 'R') ADVANCE(232);
      END_STATE();
    case 857:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if (lookahead == 'E') ADVANCE(240);
      END_STATE();
    case 858:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if (lookahead == 'E') ADVANCE(984);
      if (lookahead == 'T') ADVANCE(1016);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 859:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if (lookahead == 'E') ADVANCE(233);
      if (lookahead == 'T') ADVANCE(311);
      END_STATE();
    case 860:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if (lookahead == 'I') ADVANCE(1010);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 861:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if (lookahead == 'I') ADVANCE(300);
      END_STATE();
    case 862:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if (lookahead == 'O') ADVANCE(1002);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 863:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if (lookahead == 'O') ADVANCE(276);
      END_STATE();
    case 864:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if (lookahead == 'P') ADVANCE(1014);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 865:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if (lookahead == 'P') ADVANCE(309);
      END_STATE();
    case 866:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if (lookahead == 'R') ADVANCE(985);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 867:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if (lookahead == 'R') ADVANCE(234);
      END_STATE();
    case 868:
      ACCEPT_TOKEN(aux_sym_WORD_CHAR_token1);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 869:
      ACCEPT_TOKEN(aux_sym_PUNCTUATION_token1);
      END_STATE();
    case 870:
      ACCEPT_TOKEN(aux_sym_PUNCTUATION_token1);
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(963);
      if (lookahead == '\r') ADVANCE(962);
      if (lookahead == '{') ADVANCE(933);
      if (('\t' <= lookahead && lookahead <= '\f') ||
          lookahead == ' ') ADVANCE(962);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 871:
      ACCEPT_TOKEN(aux_sym_PUNCTUATION_token1);
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(963);
      if (lookahead == '\r') ADVANCE(962);
      if (('\t' <= lookahead && lookahead <= '\f') ||
          lookahead == ' ') ADVANCE(962);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 872:
      ACCEPT_TOKEN(aux_sym_PUNCTUATION_token1);
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == '-') ADVANCE(967);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 873:
      ACCEPT_TOKEN(aux_sym_PUNCTUATION_token1);
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == '/') ADVANCE(912);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 874:
      ACCEPT_TOKEN(aux_sym_PUNCTUATION_token1);
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 875:
      ACCEPT_TOKEN(aux_sym_PUNCTUATION_token1);
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(956);
      if (lookahead == '\r') ADVANCE(955);
      if (lookahead == '{') ADVANCE(933);
      if (('\t' <= lookahead && lookahead <= '\f') ||
          lookahead == ' ') ADVANCE(955);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 876:
      ACCEPT_TOKEN(aux_sym_PUNCTUATION_token1);
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(956);
      if (lookahead == '\r') ADVANCE(955);
      if (('\t' <= lookahead && lookahead <= '\f') ||
          lookahead == ' ') ADVANCE(955);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 877:
      ACCEPT_TOKEN(aux_sym_PUNCTUATION_token1);
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(956);
      if (lookahead == '\r') ADVANCE(955);
      if (lookahead == '{') ADVANCE(934);
      if (('\t' <= lookahead && lookahead <= '\f') ||
          lookahead == ' ') ADVANCE(955);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 878:
      ACCEPT_TOKEN(aux_sym_PUNCTUATION_token1);
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(956);
      if (lookahead == '\r') ADVANCE(955);
      if (('\t' <= lookahead && lookahead <= '\f') ||
          lookahead == ' ') ADVANCE(955);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 879:
      ACCEPT_TOKEN(aux_sym_PUNCTUATION_token1);
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == '-') ADVANCE(967);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 880:
      ACCEPT_TOKEN(aux_sym_PUNCTUATION_token1);
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == '/') ADVANCE(912);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 881:
      ACCEPT_TOKEN(aux_sym_PUNCTUATION_token1);
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 882:
      ACCEPT_TOKEN(aux_sym_PUNCTUATION_token1);
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(963);
      if (lookahead == '\r') ADVANCE(962);
      if (lookahead == '{') ADVANCE(935);
      if (('\t' <= lookahead && lookahead <= '\f') ||
          lookahead == ' ') ADVANCE(962);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 883:
      ACCEPT_TOKEN(aux_sym_PUNCTUATION_token1);
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(963);
      if (lookahead == '\r') ADVANCE(962);
      if (('\t' <= lookahead && lookahead <= '\f') ||
          lookahead == ' ') ADVANCE(962);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 884:
      ACCEPT_TOKEN(aux_sym_PUNCTUATION_token1);
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == '-') ADVANCE(968);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 885:
      ACCEPT_TOKEN(aux_sym_PUNCTUATION_token1);
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == '/') ADVANCE(912);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 886:
      ACCEPT_TOKEN(aux_sym_PUNCTUATION_token1);
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 887:
      ACCEPT_TOKEN(aux_sym_PUNCTUATION_token1);
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(979);
      if (lookahead == '{') ADVANCE(935);
      if (('\t' <= lookahead && lookahead <= '\f') ||
          lookahead == ' ') ADVANCE(954);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 888:
      ACCEPT_TOKEN(aux_sym_PUNCTUATION_token1);
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(979);
      if (('\t' <= lookahead && lookahead <= '\f') ||
          lookahead == ' ') ADVANCE(954);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 889:
      ACCEPT_TOKEN(aux_sym_PUNCTUATION_token1);
      if (lookahead == '\r') ADVANCE(938);
      if ((!eof && lookahead == 00) ||
          lookahead == '\n') ADVANCE(938);
      END_STATE();
    case 890:
      ACCEPT_TOKEN(aux_sym_PUNCTUATION_token1);
      if (lookahead == '%') ADVANCE(944);
      if (lookahead == '{') ADVANCE(932);
      END_STATE();
    case 891:
      ACCEPT_TOKEN(aux_sym_PUNCTUATION_token1);
      if (lookahead == '%') ADVANCE(944);
      if (lookahead == '{') ADVANCE(932);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(963);
      END_STATE();
    case 892:
      ACCEPT_TOKEN(aux_sym_PUNCTUATION_token1);
      if (lookahead == '-') ADVANCE(967);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 893:
      ACCEPT_TOKEN(aux_sym_PUNCTUATION_token1);
      if (lookahead == '.') ADVANCE(230);
      END_STATE();
    case 894:
      ACCEPT_TOKEN(aux_sym_PUNCTUATION_token1);
      if (lookahead == '/') ADVANCE(914);
      END_STATE();
    case 895:
      ACCEPT_TOKEN(aux_sym_PUNCTUATION_token1);
      if (lookahead == '{') ADVANCE(932);
      END_STATE();
    case 896:
      ACCEPT_TOKEN(aux_sym_PUNCTUATION_token1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(963);
      END_STATE();
    case 897:
      ACCEPT_TOKEN(aux_sym_PUNCTUATION_token1);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 898:
      ACCEPT_TOKEN(aux_sym_PUNCTUATION_token1);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(1020);
      END_STATE();
    case 899:
      ACCEPT_TOKEN(aux_sym_WS_token1);
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == ' ' ||
          lookahead == 0xa0 ||
          lookahead == 0x1680 ||
          (0x2000 <= lookahead && lookahead <= 0x200a) ||
          lookahead == 0x202f ||
          lookahead == 0x205f ||
          lookahead == 0x3000) ADVANCE(899);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 900:
      ACCEPT_TOKEN(aux_sym_WS_token1);
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == ' ' ||
          lookahead == 0xa0 ||
          lookahead == 0x1680 ||
          (0x2000 <= lookahead && lookahead <= 0x200a) ||
          lookahead == 0x202f ||
          lookahead == 0x205f ||
          lookahead == 0x3000) ADVANCE(900);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 901:
      ACCEPT_TOKEN(aux_sym_WS_token1);
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == ' ' ||
          lookahead == 0xa0 ||
          lookahead == 0x1680 ||
          (0x2000 <= lookahead && lookahead <= 0x200a) ||
          lookahead == 0x202f ||
          lookahead == 0x205f ||
          lookahead == 0x3000) ADVANCE(901);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 902:
      ACCEPT_TOKEN(aux_sym_WS_token1);
      if (lookahead == ' ' ||
          lookahead == 0xa0) ADVANCE(903);
      if (lookahead == 0x1680 ||
          (0x2000 <= lookahead && lookahead <= 0x200a) ||
          lookahead == 0x202f ||
          lookahead == 0x205f ||
          lookahead == 0x3000) ADVANCE(902);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(1019);
      END_STATE();
    case 903:
      ACCEPT_TOKEN(aux_sym_WS_token1);
      if (lookahead == ' ' ||
          lookahead == 0xa0 ||
          lookahead == 0x1680 ||
          (0x2000 <= lookahead && lookahead <= 0x200a) ||
          lookahead == 0x202f ||
          lookahead == 0x205f ||
          lookahead == 0x3000) ADVANCE(903);
      END_STATE();
    case 904:
      ACCEPT_TOKEN(aux_sym_NL_token1);
      END_STATE();
    case 905:
      ACCEPT_TOKEN(aux_sym_NL_token1);
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 906:
      ACCEPT_TOKEN(aux_sym_NL_token1);
      if (lookahead == '\n') ADVANCE(904);
      END_STATE();
    case 907:
      ACCEPT_TOKEN(aux_sym_LINE_TAIL_token1);
      END_STATE();
    case 908:
      ACCEPT_TOKEN(aux_sym_LINE_TAIL_token1);
      if ((!eof && lookahead == 00)) ADVANCE(908);
      if (lookahead == '\n') ADVANCE(907);
      if (lookahead == '\r') ADVANCE(908);
      if (lookahead != 0) ADVANCE(167);
      END_STATE();
    case 909:
      ACCEPT_TOKEN(aux_sym_COMMENT_PREFIX_token1);
      if (lookahead == '\n') ADVANCE(914);
      if (lookahead == '\r') ADVANCE(912);
      if (lookahead == '#') ADVANCE(4);
      if (('\t' <= lookahead && lookahead <= '\f') ||
          lookahead == ' ') ADVANCE(912);
      END_STATE();
    case 910:
      ACCEPT_TOKEN(aux_sym_COMMENT_PREFIX_token1);
      if (lookahead == '\n') ADVANCE(914);
      if (lookahead == '\r') ADVANCE(912);
      if (lookahead == '#') ADVANCE(56);
      if (('\t' <= lookahead && lookahead <= '\f') ||
          lookahead == ' ') ADVANCE(912);
      END_STATE();
    case 911:
      ACCEPT_TOKEN(aux_sym_COMMENT_PREFIX_token1);
      if (lookahead == '\n') ADVANCE(914);
      if (lookahead == '\r') ADVANCE(912);
      if (lookahead == '#') ADVANCE(107);
      if (('\t' <= lookahead && lookahead <= '\f') ||
          lookahead == ' ') ADVANCE(912);
      END_STATE();
    case 912:
      ACCEPT_TOKEN(aux_sym_COMMENT_PREFIX_token1);
      if (lookahead == '\n') ADVANCE(914);
      if (lookahead == '\r') ADVANCE(912);
      if (('\t' <= lookahead && lookahead <= '\f') ||
          lookahead == ' ') ADVANCE(912);
      END_STATE();
    case 913:
      ACCEPT_TOKEN(aux_sym_COMMENT_PREFIX_token1);
      if (lookahead == '#') ADVANCE(226);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(914);
      END_STATE();
    case 914:
      ACCEPT_TOKEN(aux_sym_COMMENT_PREFIX_token1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(914);
      END_STATE();
    case 915:
      ACCEPT_TOKEN(anon_sym_AT);
      END_STATE();
    case 916:
      ACCEPT_TOKEN(anon_sym_EQ);
      END_STATE();
    case 917:
      ACCEPT_TOKEN(aux_sym__var_comment_token1);
      if (lookahead == ' ' ||
          lookahead == 0xa0 ||
          lookahead == 0x1680 ||
          (0x2000 <= lookahead && lookahead <= 0x200a) ||
          lookahead == 0x202f ||
          lookahead == 0x205f ||
          lookahead == 0x3000) ADVANCE(917);
      END_STATE();
    case 918:
      ACCEPT_TOKEN(aux_sym_request_separator_token1);
      if (lookahead == '#') ADVANCE(918);
      if (lookahead == ' ' ||
          lookahead == 0xa0 ||
          lookahead == 0x1680 ||
          (0x2000 <= lookahead && lookahead <= 0x200a) ||
          lookahead == 0x202f ||
          lookahead == 0x205f ||
          lookahead == 0x3000) ADVANCE(919);
      END_STATE();
    case 919:
      ACCEPT_TOKEN(aux_sym_request_separator_token1);
      if (lookahead == ' ' ||
          lookahead == 0xa0 ||
          lookahead == 0x1680 ||
          (0x2000 <= lookahead && lookahead <= 0x200a) ||
          lookahead == 0x202f ||
          lookahead == 0x205f ||
          lookahead == 0x3000) ADVANCE(919);
      END_STATE();
    case 920:
      ACCEPT_TOKEN(sym_method);
      END_STATE();
    case 921:
      ACCEPT_TOKEN(sym_method);
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 922:
      ACCEPT_TOKEN(sym_method);
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 923:
      ACCEPT_TOKEN(sym_method);
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 924:
      ACCEPT_TOKEN(sym_method);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 925:
      ACCEPT_TOKEN(aux_sym_http_version_token1);
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9')) ADVANCE(925);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 926:
      ACCEPT_TOKEN(aux_sym_http_version_token1);
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9')) ADVANCE(926);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 927:
      ACCEPT_TOKEN(aux_sym_http_version_token1);
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9')) ADVANCE(927);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 928:
      ACCEPT_TOKEN(aux_sym_http_version_token1);
      if (lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9')) ADVANCE(928);
      END_STATE();
    case 929:
      ACCEPT_TOKEN(sym_status_code);
      END_STATE();
    case 930:
      ACCEPT_TOKEN(sym_status_text);
      END_STATE();
    case 931:
      ACCEPT_TOKEN(anon_sym_COLON);
      END_STATE();
    case 932:
      ACCEPT_TOKEN(anon_sym_LBRACE_LBRACE);
      END_STATE();
    case 933:
      ACCEPT_TOKEN(anon_sym_LBRACE_LBRACE);
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 934:
      ACCEPT_TOKEN(anon_sym_LBRACE_LBRACE);
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 935:
      ACCEPT_TOKEN(anon_sym_LBRACE_LBRACE);
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 936:
      ACCEPT_TOKEN(anon_sym_RBRACE_RBRACE);
      END_STATE();
    case 937:
      ACCEPT_TOKEN(anon_sym_LT);
      END_STATE();
    case 938:
      ACCEPT_TOKEN(aux_sym_pre_request_script_token1);
      if (lookahead == '\r') ADVANCE(938);
      if ((!eof && lookahead == 00) ||
          lookahead == '\n') ADVANCE(938);
      END_STATE();
    case 939:
      ACCEPT_TOKEN(aux_sym_httpyac_script_token1);
      END_STATE();
    case 940:
      ACCEPT_TOKEN(aux_sym_httpyac_script_token1);
      if ((!eof && lookahead == 00)) ADVANCE(940);
      if (lookahead == '\n') ADVANCE(939);
      if (lookahead == '\r') ADVANCE(940);
      if (lookahead != 0) ADVANCE(163);
      END_STATE();
    case 941:
      ACCEPT_TOKEN(anon_sym_RBRACE_RBRACE2);
      END_STATE();
    case 942:
      ACCEPT_TOKEN(anon_sym_DOT_DOT_DOT);
      END_STATE();
    case 943:
      ACCEPT_TOKEN(anon_sym_GT);
      if (lookahead == '>') ADVANCE(947);
      END_STATE();
    case 944:
      ACCEPT_TOKEN(anon_sym_LBRACE_PERCENT);
      END_STATE();
    case 945:
      ACCEPT_TOKEN(anon_sym_PERCENT_RBRACE);
      END_STATE();
    case 946:
      ACCEPT_TOKEN(aux_sym_res_redirect_token1);
      END_STATE();
    case 947:
      ACCEPT_TOKEN(aux_sym_res_redirect_token1);
      if (lookahead == '!') ADVANCE(946);
      END_STATE();
    case 948:
      ACCEPT_TOKEN(anon_sym_AT2);
      END_STATE();
    case 949:
      ACCEPT_TOKEN(anon_sym_AT2);
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 950:
      ACCEPT_TOKEN(anon_sym_AT2);
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 951:
      ACCEPT_TOKEN(anon_sym_AT2);
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 952:
      ACCEPT_TOKEN(aux_sym_xml_body_token1);
      END_STATE();
    case 953:
      ACCEPT_TOKEN(aux_sym_xml_body_token1);
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 954:
      ACCEPT_TOKEN(aux_sym_json_body_token1);
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(979);
      if (('\t' <= lookahead && lookahead <= '\f') ||
          lookahead == ' ') ADVANCE(954);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 955:
      ACCEPT_TOKEN(aux_sym_json_body_token1);
      if (lookahead == '\n') ADVANCE(956);
      if (lookahead == '\r') ADVANCE(955);
      if (('\t' <= lookahead && lookahead <= '\f') ||
          lookahead == ' ') ADVANCE(955);
      END_STATE();
    case 956:
      ACCEPT_TOKEN(aux_sym_json_body_token1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(956);
      END_STATE();
    case 957:
      ACCEPT_TOKEN(aux_sym_graphql_data_token1);
      END_STATE();
    case 958:
      ACCEPT_TOKEN(aux_sym_graphql_data_token1);
      if ((!eof && lookahead == 00)) ADVANCE(976);
      if (lookahead == '\n') ADVANCE(957);
      if (lookahead == '\r') ADVANCE(976);
      if (lookahead == '{') ADVANCE(55);
      if (lookahead != 0) ADVANCE(54);
      END_STATE();
    case 959:
      ACCEPT_TOKEN(aux_sym_graphql_data_token1);
      if ((!eof && lookahead == 00)) ADVANCE(976);
      if (lookahead == '\r') ADVANCE(976);
      if (lookahead == '{') ADVANCE(55);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(54);
      END_STATE();
    case 960:
      ACCEPT_TOKEN(aux_sym_graphql_data_token1);
      if ((!eof && lookahead == 00)) ADVANCE(971);
      if (lookahead == '\n') ADVANCE(957);
      if (lookahead == '\r') ADVANCE(971);
      if (lookahead == '{') ADVANCE(168);
      if (lookahead != 0) ADVANCE(106);
      END_STATE();
    case 961:
      ACCEPT_TOKEN(aux_sym_graphql_data_token1);
      if ((!eof && lookahead == 00)) ADVANCE(971);
      if (lookahead == '\r') ADVANCE(971);
      if (lookahead == '{') ADVANCE(168);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(106);
      END_STATE();
    case 962:
      ACCEPT_TOKEN(aux_sym_graphql_json_body_token1);
      if (lookahead == '\n') ADVANCE(963);
      if (lookahead == '\r') ADVANCE(962);
      if (('\t' <= lookahead && lookahead <= '\f') ||
          lookahead == ' ') ADVANCE(962);
      END_STATE();
    case 963:
      ACCEPT_TOKEN(aux_sym_graphql_json_body_token1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(963);
      END_STATE();
    case 964:
      ACCEPT_TOKEN(anon_sym_LT2);
      if ((!eof && lookahead == 00)) ADVANCE(952);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '@') ADVANCE(952);
      END_STATE();
    case 965:
      ACCEPT_TOKEN(anon_sym_LT2);
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (('\t' <= lookahead && lookahead <= '\f') ||
          lookahead == ' ' ||
          lookahead == '@') ADVANCE(157);
      if (lookahead != 0) ADVANCE(953);
      END_STATE();
    case 966:
      ACCEPT_TOKEN(anon_sym_LT2);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '@') ADVANCE(952);
      END_STATE();
    case 967:
      ACCEPT_TOKEN(anon_sym_DASH_DASH);
      END_STATE();
    case 968:
      ACCEPT_TOKEN(anon_sym_DASH_DASH);
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 969:
      ACCEPT_TOKEN(aux_sym_multipart_form_data_token1);
      END_STATE();
    case 970:
      ACCEPT_TOKEN(aux_sym_multipart_form_data_token1);
      if ((!eof && lookahead == 00)) ADVANCE(970);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(970);
      if (lookahead != 0) ADVANCE(104);
      END_STATE();
    case 971:
      ACCEPT_TOKEN(aux_sym_multipart_form_data_token1);
      if ((!eof && lookahead == 00)) ADVANCE(971);
      if (lookahead == '\n') ADVANCE(969);
      if (lookahead == '\r') ADVANCE(971);
      if (lookahead == '{') ADVANCE(168);
      if (lookahead != 0) ADVANCE(106);
      END_STATE();
    case 972:
      ACCEPT_TOKEN(aux_sym_multipart_form_data_token2);
      END_STATE();
    case 973:
      ACCEPT_TOKEN(aux_sym_multipart_form_data_token2);
      if (lookahead == '\n') ADVANCE(972);
      END_STATE();
    case 974:
      ACCEPT_TOKEN(aux_sym_raw_body_token1);
      END_STATE();
    case 975:
      ACCEPT_TOKEN(aux_sym_raw_body_token1);
      if ((!eof && lookahead == 00)) ADVANCE(975);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(975);
      if (lookahead != 0) ADVANCE(52);
      END_STATE();
    case 976:
      ACCEPT_TOKEN(aux_sym_raw_body_token1);
      if ((!eof && lookahead == 00)) ADVANCE(976);
      if (lookahead == '\n') ADVANCE(974);
      if (lookahead == '\r') ADVANCE(976);
      if (lookahead == '{') ADVANCE(55);
      if (lookahead != 0) ADVANCE(54);
      END_STATE();
    case 977:
      ACCEPT_TOKEN(aux_sym__raw_body_token1);
      END_STATE();
    case 978:
      ACCEPT_TOKEN(aux_sym__raw_body_token1);
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(978);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 979:
      ACCEPT_TOKEN(aux_sym__raw_body_token1);
      if ((!eof && lookahead == 00)) ADVANCE(978);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(979);
      if (('\t' <= lookahead && lookahead <= '\f') ||
          lookahead == ' ') ADVANCE(954);
      if (lookahead != 0) ADVANCE(157);
      END_STATE();
    case 980:
      ACCEPT_TOKEN(aux_sym__raw_body_token1);
      if ((!eof && lookahead == 00)) ADVANCE(980);
      if (lookahead == '\n') ADVANCE(977);
      if (lookahead == '\r') ADVANCE(980);
      if (lookahead == '{') ADVANCE(159);
      if (lookahead != 0) ADVANCE(159);
      END_STATE();
    case 981:
      ACCEPT_TOKEN(sym__not_comment);
      if (lookahead == '\r') ADVANCE(981);
      if ((!eof && lookahead == 00) ||
          lookahead == '\n') ADVANCE(981);
      if (lookahead != 0 &&
          lookahead != '@') ADVANCE(174);
      END_STATE();
    case 982:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == '/') ADVANCE(803);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 983:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'A') ADVANCE(1007);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('B' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 984:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'A') ADVANCE(991);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('B' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 985:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'A') ADVANCE(990);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('B' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 986:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'B') ADVANCE(1012);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 987:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'C') ADVANCE(1013);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 988:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'C') ADVANCE(999);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 989:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'C') ADVANCE(996);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 990:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'C') ADVANCE(993);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 991:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'D') ADVANCE(924);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 992:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'E') ADVANCE(1013);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 993:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'E') ADVANCE(924);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 994:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'E') ADVANCE(987);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 995:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'E') ADVANCE(1017);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 996:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'H') ADVANCE(924);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 997:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'H') ADVANCE(1009);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 998:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'I') ADVANCE(1005);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 999:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'K') ADVANCE(992);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 1000:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'L') ADVANCE(995);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 1001:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'L') ADVANCE(924);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 1002:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'N') ADVANCE(1003);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 1003:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'N') ADVANCE(994);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 1004:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'N') ADVANCE(1011);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 1005:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'O') ADVANCE(1004);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 1006:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'O') ADVANCE(988);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 1007:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'P') ADVANCE(997);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 1008:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'P') ADVANCE(982);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 1009:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'Q') ADVANCE(1001);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 1010:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'S') ADVANCE(1013);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 1011:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'S') ADVANCE(924);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 1012:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'S') ADVANCE(1006);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 1013:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'T') ADVANCE(924);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 1014:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'T') ADVANCE(998);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 1015:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'T') ADVANCE(989);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 1016:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'T') ADVANCE(1008);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 1017:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == 'T') ADVANCE(993);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 1018:
      ACCEPT_TOKEN(sym_header_entity);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(1018);
      END_STATE();
    case 1019:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(1019);
      END_STATE();
    case 1020:
      ACCEPT_TOKEN(aux_sym_path_token1);
      END_STATE();
    case 1021:
      ACCEPT_TOKEN(aux_sym__blank_line_token1);
      END_STATE();
    case 1022:
      ACCEPT_TOKEN(aux_sym__blank_line_token1);
      if (lookahead == '\n') ADVANCE(1021);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0},
  [1] = {.lex_state = 807},
  [2] = {.lex_state = 808},
  [3] = {.lex_state = 808},
  [4] = {.lex_state = 808},
  [5] = {.lex_state = 808},
  [6] = {.lex_state = 808},
  [7] = {.lex_state = 808},
  [8] = {.lex_state = 808},
  [9] = {.lex_state = 808},
  [10] = {.lex_state = 808},
  [11] = {.lex_state = 808},
  [12] = {.lex_state = 808},
  [13] = {.lex_state = 808},
  [14] = {.lex_state = 808},
  [15] = {.lex_state = 808},
  [16] = {.lex_state = 808},
  [17] = {.lex_state = 808},
  [18] = {.lex_state = 808},
  [19] = {.lex_state = 808},
  [20] = {.lex_state = 808},
  [21] = {.lex_state = 808},
  [22] = {.lex_state = 808},
  [23] = {.lex_state = 808},
  [24] = {.lex_state = 808},
  [25] = {.lex_state = 808},
  [26] = {.lex_state = 808},
  [27] = {.lex_state = 807},
  [28] = {.lex_state = 807},
  [29] = {.lex_state = 804},
  [30] = {.lex_state = 804},
  [31] = {.lex_state = 804},
  [32] = {.lex_state = 807},
  [33] = {.lex_state = 807},
  [34] = {.lex_state = 810},
  [35] = {.lex_state = 810},
  [36] = {.lex_state = 805},
  [37] = {.lex_state = 811},
  [38] = {.lex_state = 805},
  [39] = {.lex_state = 804},
  [40] = {.lex_state = 804},
  [41] = {.lex_state = 805},
  [42] = {.lex_state = 804},
  [43] = {.lex_state = 808},
  [44] = {.lex_state = 805},
  [45] = {.lex_state = 811},
  [46] = {.lex_state = 805},
  [47] = {.lex_state = 804},
  [48] = {.lex_state = 809},
  [49] = {.lex_state = 804},
  [50] = {.lex_state = 811},
  [51] = {.lex_state = 804},
  [52] = {.lex_state = 805},
  [53] = {.lex_state = 805},
  [54] = {.lex_state = 804},
  [55] = {.lex_state = 805},
  [56] = {.lex_state = 811},
  [57] = {.lex_state = 809},
  [58] = {.lex_state = 809},
  [59] = {.lex_state = 809},
  [60] = {.lex_state = 808},
  [61] = {.lex_state = 808},
  [62] = {.lex_state = 808},
  [63] = {.lex_state = 808},
  [64] = {.lex_state = 808},
  [65] = {.lex_state = 808},
  [66] = {.lex_state = 808},
  [67] = {.lex_state = 808},
  [68] = {.lex_state = 808},
  [69] = {.lex_state = 808},
  [70] = {.lex_state = 808},
  [71] = {.lex_state = 808},
  [72] = {.lex_state = 808},
  [73] = {.lex_state = 808},
  [74] = {.lex_state = 805},
  [75] = {.lex_state = 808},
  [76] = {.lex_state = 808},
  [77] = {.lex_state = 808},
  [78] = {.lex_state = 806},
  [79] = {.lex_state = 806},
  [80] = {.lex_state = 806},
  [81] = {.lex_state = 806},
  [82] = {.lex_state = 806},
  [83] = {.lex_state = 805},
  [84] = {.lex_state = 805},
  [85] = {.lex_state = 805},
  [86] = {.lex_state = 805},
  [87] = {.lex_state = 805},
  [88] = {.lex_state = 805},
  [89] = {.lex_state = 805},
  [90] = {.lex_state = 805},
  [91] = {.lex_state = 805},
  [92] = {.lex_state = 805},
  [93] = {.lex_state = 805},
  [94] = {.lex_state = 805},
  [95] = {.lex_state = 805},
  [96] = {.lex_state = 805},
  [97] = {.lex_state = 805},
  [98] = {.lex_state = 805},
  [99] = {.lex_state = 805},
  [100] = {.lex_state = 806},
  [101] = {.lex_state = 806},
  [102] = {.lex_state = 806},
  [103] = {.lex_state = 806},
  [104] = {.lex_state = 806},
  [105] = {.lex_state = 806},
  [106] = {.lex_state = 806},
  [107] = {.lex_state = 807},
  [108] = {.lex_state = 807},
  [109] = {.lex_state = 807},
  [110] = {.lex_state = 807},
  [111] = {.lex_state = 807},
  [112] = {.lex_state = 807},
  [113] = {.lex_state = 807},
  [114] = {.lex_state = 807},
  [115] = {.lex_state = 807},
  [116] = {.lex_state = 807},
  [117] = {.lex_state = 807},
  [118] = {.lex_state = 807},
  [119] = {.lex_state = 807},
  [120] = {.lex_state = 807},
  [121] = {.lex_state = 807},
  [122] = {.lex_state = 807},
  [123] = {.lex_state = 807},
  [124] = {.lex_state = 807},
  [125] = {.lex_state = 807},
  [126] = {.lex_state = 807},
  [127] = {.lex_state = 807},
  [128] = {.lex_state = 807},
  [129] = {.lex_state = 2},
  [130] = {.lex_state = 2},
  [131] = {.lex_state = 2},
  [132] = {.lex_state = 2},
  [133] = {.lex_state = 2},
  [134] = {.lex_state = 322},
  [135] = {.lex_state = 322},
  [136] = {.lex_state = 1},
  [137] = {.lex_state = 3},
  [138] = {.lex_state = 3},
  [139] = {.lex_state = 2},
  [140] = {.lex_state = 3},
  [141] = {.lex_state = 3},
  [142] = {.lex_state = 3},
  [143] = {.lex_state = 2},
  [144] = {.lex_state = 2},
  [145] = {.lex_state = 1},
  [146] = {.lex_state = 2},
  [147] = {.lex_state = 2},
  [148] = {.lex_state = 3},
  [149] = {.lex_state = 2},
  [150] = {.lex_state = 1},
  [151] = {.lex_state = 1},
  [152] = {.lex_state = 3},
  [153] = {.lex_state = 3},
  [154] = {.lex_state = 3},
  [155] = {.lex_state = 160},
  [156] = {.lex_state = 160},
  [157] = {.lex_state = 3},
  [158] = {.lex_state = 3},
  [159] = {.lex_state = 3},
  [160] = {.lex_state = 3},
  [161] = {.lex_state = 1},
  [162] = {.lex_state = 3},
  [163] = {.lex_state = 3},
  [164] = {.lex_state = 3},
  [165] = {.lex_state = 3},
  [166] = {.lex_state = 1},
  [167] = {.lex_state = 1},
  [168] = {.lex_state = 1},
  [169] = {.lex_state = 3},
  [170] = {.lex_state = 3},
  [171] = {.lex_state = 1},
  [172] = {.lex_state = 1},
  [173] = {.lex_state = 160},
  [174] = {.lex_state = 3},
  [175] = {.lex_state = 160},
  [176] = {.lex_state = 160},
  [177] = {.lex_state = 3},
  [178] = {.lex_state = 160},
  [179] = {.lex_state = 3},
  [180] = {.lex_state = 3},
  [181] = {.lex_state = 170},
  [182] = {.lex_state = 170},
  [183] = {.lex_state = 108},
  [184] = {.lex_state = 170},
  [185] = {.lex_state = 162},
  [186] = {.lex_state = 108},
  [187] = {.lex_state = 108},
  [188] = {.lex_state = 164},
  [189] = {.lex_state = 171},
  [190] = {.lex_state = 162},
  [191] = {.lex_state = 162},
  [192] = {.lex_state = 162},
  [193] = {.lex_state = 162},
  [194] = {.lex_state = 170},
  [195] = {.lex_state = 164},
  [196] = {.lex_state = 164},
  [197] = {.lex_state = 170},
  [198] = {.lex_state = 170},
  [199] = {.lex_state = 108},
  [200] = {.lex_state = 170},
  [201] = {.lex_state = 170},
  [202] = {.lex_state = 170},
  [203] = {.lex_state = 170},
  [204] = {.lex_state = 0},
  [205] = {.lex_state = 165},
  [206] = {.lex_state = 170},
  [207] = {.lex_state = 170},
  [208] = {.lex_state = 170},
  [209] = {.lex_state = 170},
  [210] = {.lex_state = 170},
  [211] = {.lex_state = 170},
  [212] = {.lex_state = 171},
  [213] = {.lex_state = 170},
  [214] = {.lex_state = 165},
  [215] = {.lex_state = 165},
  [216] = {.lex_state = 170},
  [217] = {.lex_state = 0},
  [218] = {.lex_state = 170},
  [219] = {.lex_state = 170},
  [220] = {.lex_state = 173},
  [221] = {.lex_state = 171},
  [222] = {.lex_state = 807},
  [223] = {.lex_state = 171},
  [224] = {.lex_state = 171},
  [225] = {.lex_state = 170},
  [226] = {.lex_state = 170},
  [227] = {.lex_state = 170},
  [228] = {.lex_state = 172},
  [229] = {.lex_state = 170},
  [230] = {.lex_state = 170},
  [231] = {.lex_state = 170},
  [232] = {.lex_state = 172},
  [233] = {.lex_state = 170},
  [234] = {.lex_state = 807},
  [235] = {.lex_state = 173},
  [236] = {.lex_state = 170},
  [237] = {.lex_state = 0},
  [238] = {.lex_state = 172},
  [239] = {.lex_state = 170},
  [240] = {.lex_state = 807},
  [241] = {.lex_state = 170},
  [242] = {.lex_state = 172},
  [243] = {.lex_state = 807},
  [244] = {.lex_state = 170},
  [245] = {.lex_state = 170},
  [246] = {.lex_state = 807},
  [247] = {.lex_state = 170},
  [248] = {.lex_state = 170},
  [249] = {.lex_state = 172},
  [250] = {.lex_state = 170},
  [251] = {.lex_state = 172},
  [252] = {.lex_state = 170},
  [253] = {.lex_state = 170},
  [254] = {.lex_state = 170},
  [255] = {.lex_state = 170},
  [256] = {.lex_state = 170},
  [257] = {.lex_state = 170},
  [258] = {.lex_state = 170},
  [259] = {.lex_state = 169},
  [260] = {.lex_state = 172},
  [261] = {.lex_state = 172},
  [262] = {.lex_state = 173},
  [263] = {.lex_state = 170},
  [264] = {.lex_state = 170},
  [265] = {.lex_state = 170},
  [266] = {.lex_state = 170},
  [267] = {.lex_state = 170},
  [268] = {.lex_state = 170},
  [269] = {.lex_state = 807},
  [270] = {.lex_state = 807},
  [271] = {.lex_state = 170},
  [272] = {.lex_state = 170},
  [273] = {.lex_state = 170},
  [274] = {.lex_state = 170},
  [275] = {.lex_state = 170},
  [276] = {.lex_state = 170},
  [277] = {.lex_state = 170},
  [278] = {.lex_state = 172},
  [279] = {.lex_state = 170},
  [280] = {.lex_state = 172},
  [281] = {.lex_state = 170},
  [282] = {.lex_state = 170},
  [283] = {.lex_state = 170},
  [284] = {.lex_state = 170},
  [285] = {.lex_state = 170},
  [286] = {.lex_state = 170},
  [287] = {.lex_state = 172},
  [288] = {.lex_state = 172},
  [289] = {.lex_state = 172},
  [290] = {.lex_state = 104},
  [291] = {.lex_state = 170},
  [292] = {.lex_state = 172},
  [293] = {.lex_state = 807},
  [294] = {.lex_state = 807},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
    [aux_sym_WORD_CHAR_token1] = ACTIONS(1),
    [aux_sym_PUNCTUATION_token1] = ACTIONS(1),
    [aux_sym_WS_token1] = ACTIONS(1),
    [aux_sym_NL_token1] = ACTIONS(1),
    [aux_sym_COMMENT_PREFIX_token1] = ACTIONS(1),
    [anon_sym_AT] = ACTIONS(1),
    [anon_sym_EQ] = ACTIONS(1),
    [aux_sym__var_comment_token1] = ACTIONS(1),
    [aux_sym_request_separator_token1] = ACTIONS(1),
    [sym_method] = ACTIONS(1),
    [aux_sym_http_version_token1] = ACTIONS(1),
    [anon_sym_COLON] = ACTIONS(1),
    [anon_sym_LBRACE_LBRACE] = ACTIONS(1),
    [anon_sym_LT] = ACTIONS(1),
    [anon_sym_DOT_DOT_DOT] = ACTIONS(1),
    [anon_sym_GT] = ACTIONS(1),
    [anon_sym_LBRACE_PERCENT] = ACTIONS(1),
    [aux_sym_res_redirect_token1] = ACTIONS(1),
    [anon_sym_AT2] = ACTIONS(1),
    [aux_sym_xml_body_token1] = ACTIONS(1),
    [aux_sym_json_body_token1] = ACTIONS(1),
    [aux_sym_graphql_json_body_token1] = ACTIONS(1),
    [anon_sym_LT2] = ACTIONS(1),
    [anon_sym_DASH_DASH] = ACTIONS(1),
    [aux_sym_multipart_form_data_token2] = ACTIONS(1),
    [sym_header_entity] = ACTIONS(1),
    [aux_sym_path_token1] = ACTIONS(1),
    [aux_sym__blank_line_token1] = ACTIONS(1),
  },
  [1] = {
    [sym_document] = STATE(237),
    [sym_comment] = STATE(33),
    [sym__plain_comment] = STATE(120),
    [sym__var_comment] = STATE(114),
    [sym_request_separator] = STATE(32),
    [sym_section] = STATE(27),
    [sym__section_content] = STATE(121),
    [sym_http_version] = STATE(234),
    [aux_sym__target_url_line] = STATE(140),
    [sym_target_url] = STATE(225),
    [sym_response] = STATE(122),
    [sym_request] = STATE(123),
    [sym_variable] = STATE(140),
    [sym_pre_request_script] = STATE(33),
    [sym_httpyac_script] = STATE(33),
    [sym_variable_declaration] = STATE(33),
    [sym__blank_line] = STATE(33),
    [aux_sym_document_repeat1] = STATE(27),
    [ts_builtin_sym_end] = ACTIONS(3),
    [aux_sym_WORD_CHAR_token1] = ACTIONS(5),
    [aux_sym_PUNCTUATION_token1] = ACTIONS(5),
    [aux_sym_WS_token1] = ACTIONS(7),
    [aux_sym_COMMENT_PREFIX_token1] = ACTIONS(9),
    [aux_sym_request_separator_token1] = ACTIONS(11),
    [sym_method] = ACTIONS(13),
    [aux_sym_http_version_token1] = ACTIONS(15),
    [anon_sym_LBRACE_LBRACE] = ACTIONS(17),
    [anon_sym_LT] = ACTIONS(19),
    [anon_sym_AT2] = ACTIONS(21),
    [aux_sym__blank_line_token1] = ACTIONS(23),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 20,
    ACTIONS(29), 1,
      aux_sym_WS_token1,
    ACTIONS(31), 1,
      aux_sym_NL_token1,
    ACTIONS(33), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(35), 1,
      anon_sym_GT,
    ACTIONS(37), 1,
      aux_sym_res_redirect_token1,
    ACTIONS(39), 1,
      aux_sym_xml_body_token1,
    ACTIONS(41), 1,
      aux_sym_json_body_token1,
    ACTIONS(43), 1,
      aux_sym_graphql_data_token1,
    ACTIONS(45), 1,
      anon_sym_LT2,
    ACTIONS(47), 1,
      anon_sym_DASH_DASH,
    ACTIONS(49), 1,
      aux_sym_raw_body_token1,
    ACTIONS(51), 1,
      aux_sym__blank_line_token1,
    STATE(48), 1,
      sym_graphql_data,
    STATE(75), 1,
      sym__var_comment,
    STATE(286), 1,
      sym_external_body,
    ACTIONS(25), 2,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
    STATE(43), 2,
      sym__blank_line,
      aux_sym___body_repeat1,
    STATE(19), 3,
      sym_res_handler_script,
      sym_res_redirect,
      aux_sym___body_repeat2,
    STATE(71), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym__external_body,
      sym_multipart_form_data,
      sym_raw_body,
    ACTIONS(27), 7,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [76] = 20,
    ACTIONS(29), 1,
      aux_sym_WS_token1,
    ACTIONS(33), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(35), 1,
      anon_sym_GT,
    ACTIONS(37), 1,
      aux_sym_res_redirect_token1,
    ACTIONS(39), 1,
      aux_sym_xml_body_token1,
    ACTIONS(41), 1,
      aux_sym_json_body_token1,
    ACTIONS(43), 1,
      aux_sym_graphql_data_token1,
    ACTIONS(45), 1,
      anon_sym_LT2,
    ACTIONS(47), 1,
      anon_sym_DASH_DASH,
    ACTIONS(49), 1,
      aux_sym_raw_body_token1,
    ACTIONS(51), 1,
      aux_sym__blank_line_token1,
    ACTIONS(57), 1,
      aux_sym_NL_token1,
    STATE(48), 1,
      sym_graphql_data,
    STATE(75), 1,
      sym__var_comment,
    STATE(286), 1,
      sym_external_body,
    ACTIONS(53), 2,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
    STATE(43), 2,
      sym__blank_line,
      aux_sym___body_repeat1,
    STATE(14), 3,
      sym_res_handler_script,
      sym_res_redirect,
      aux_sym___body_repeat2,
    STATE(71), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym__external_body,
      sym_multipart_form_data,
      sym_raw_body,
    ACTIONS(55), 7,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [152] = 20,
    ACTIONS(29), 1,
      aux_sym_WS_token1,
    ACTIONS(33), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(35), 1,
      anon_sym_GT,
    ACTIONS(37), 1,
      aux_sym_res_redirect_token1,
    ACTIONS(39), 1,
      aux_sym_xml_body_token1,
    ACTIONS(41), 1,
      aux_sym_json_body_token1,
    ACTIONS(43), 1,
      aux_sym_graphql_data_token1,
    ACTIONS(45), 1,
      anon_sym_LT2,
    ACTIONS(47), 1,
      anon_sym_DASH_DASH,
    ACTIONS(49), 1,
      aux_sym_raw_body_token1,
    ACTIONS(51), 1,
      aux_sym__blank_line_token1,
    ACTIONS(63), 1,
      aux_sym_NL_token1,
    STATE(48), 1,
      sym_graphql_data,
    STATE(75), 1,
      sym__var_comment,
    STATE(286), 1,
      sym_external_body,
    ACTIONS(59), 2,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
    STATE(43), 2,
      sym__blank_line,
      aux_sym___body_repeat1,
    STATE(18), 3,
      sym_res_handler_script,
      sym_res_redirect,
      aux_sym___body_repeat2,
    STATE(71), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym__external_body,
      sym_multipart_form_data,
      sym_raw_body,
    ACTIONS(61), 7,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [228] = 20,
    ACTIONS(29), 1,
      aux_sym_WS_token1,
    ACTIONS(33), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(35), 1,
      anon_sym_GT,
    ACTIONS(37), 1,
      aux_sym_res_redirect_token1,
    ACTIONS(39), 1,
      aux_sym_xml_body_token1,
    ACTIONS(41), 1,
      aux_sym_json_body_token1,
    ACTIONS(43), 1,
      aux_sym_graphql_data_token1,
    ACTIONS(45), 1,
      anon_sym_LT2,
    ACTIONS(47), 1,
      anon_sym_DASH_DASH,
    ACTIONS(49), 1,
      aux_sym_raw_body_token1,
    ACTIONS(51), 1,
      aux_sym__blank_line_token1,
    ACTIONS(69), 1,
      aux_sym_NL_token1,
    STATE(48), 1,
      sym_graphql_data,
    STATE(75), 1,
      sym__var_comment,
    STATE(286), 1,
      sym_external_body,
    ACTIONS(65), 2,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
    STATE(43), 2,
      sym__blank_line,
      aux_sym___body_repeat1,
    STATE(26), 3,
      sym_res_handler_script,
      sym_res_redirect,
      aux_sym___body_repeat2,
    STATE(71), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym__external_body,
      sym_multipart_form_data,
      sym_raw_body,
    ACTIONS(67), 7,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [304] = 20,
    ACTIONS(29), 1,
      aux_sym_WS_token1,
    ACTIONS(33), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(35), 1,
      anon_sym_GT,
    ACTIONS(37), 1,
      aux_sym_res_redirect_token1,
    ACTIONS(39), 1,
      aux_sym_xml_body_token1,
    ACTIONS(41), 1,
      aux_sym_json_body_token1,
    ACTIONS(43), 1,
      aux_sym_graphql_data_token1,
    ACTIONS(45), 1,
      anon_sym_LT2,
    ACTIONS(47), 1,
      anon_sym_DASH_DASH,
    ACTIONS(49), 1,
      aux_sym_raw_body_token1,
    ACTIONS(51), 1,
      aux_sym__blank_line_token1,
    ACTIONS(75), 1,
      aux_sym_NL_token1,
    STATE(48), 1,
      sym_graphql_data,
    STATE(75), 1,
      sym__var_comment,
    STATE(286), 1,
      sym_external_body,
    ACTIONS(71), 2,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
    STATE(43), 2,
      sym__blank_line,
      aux_sym___body_repeat1,
    STATE(20), 3,
      sym_res_handler_script,
      sym_res_redirect,
      aux_sym___body_repeat2,
    STATE(71), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym__external_body,
      sym_multipart_form_data,
      sym_raw_body,
    ACTIONS(73), 7,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [380] = 20,
    ACTIONS(29), 1,
      aux_sym_WS_token1,
    ACTIONS(33), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(35), 1,
      anon_sym_GT,
    ACTIONS(37), 1,
      aux_sym_res_redirect_token1,
    ACTIONS(39), 1,
      aux_sym_xml_body_token1,
    ACTIONS(41), 1,
      aux_sym_json_body_token1,
    ACTIONS(43), 1,
      aux_sym_graphql_data_token1,
    ACTIONS(45), 1,
      anon_sym_LT2,
    ACTIONS(47), 1,
      anon_sym_DASH_DASH,
    ACTIONS(49), 1,
      aux_sym_raw_body_token1,
    ACTIONS(51), 1,
      aux_sym__blank_line_token1,
    ACTIONS(81), 1,
      aux_sym_NL_token1,
    STATE(48), 1,
      sym_graphql_data,
    STATE(75), 1,
      sym__var_comment,
    STATE(286), 1,
      sym_external_body,
    ACTIONS(77), 2,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
    STATE(43), 2,
      sym__blank_line,
      aux_sym___body_repeat1,
    STATE(21), 3,
      sym_res_handler_script,
      sym_res_redirect,
      aux_sym___body_repeat2,
    STATE(71), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym__external_body,
      sym_multipart_form_data,
      sym_raw_body,
    ACTIONS(79), 7,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [456] = 20,
    ACTIONS(29), 1,
      aux_sym_WS_token1,
    ACTIONS(33), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(35), 1,
      anon_sym_GT,
    ACTIONS(37), 1,
      aux_sym_res_redirect_token1,
    ACTIONS(39), 1,
      aux_sym_xml_body_token1,
    ACTIONS(41), 1,
      aux_sym_json_body_token1,
    ACTIONS(43), 1,
      aux_sym_graphql_data_token1,
    ACTIONS(45), 1,
      anon_sym_LT2,
    ACTIONS(47), 1,
      anon_sym_DASH_DASH,
    ACTIONS(49), 1,
      aux_sym_raw_body_token1,
    ACTIONS(51), 1,
      aux_sym__blank_line_token1,
    ACTIONS(87), 1,
      aux_sym_NL_token1,
    STATE(48), 1,
      sym_graphql_data,
    STATE(75), 1,
      sym__var_comment,
    STATE(286), 1,
      sym_external_body,
    ACTIONS(83), 2,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
    STATE(43), 2,
      sym__blank_line,
      aux_sym___body_repeat1,
    STATE(22), 3,
      sym_res_handler_script,
      sym_res_redirect,
      aux_sym___body_repeat2,
    STATE(71), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym__external_body,
      sym_multipart_form_data,
      sym_raw_body,
    ACTIONS(85), 7,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [532] = 20,
    ACTIONS(29), 1,
      aux_sym_WS_token1,
    ACTIONS(33), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(35), 1,
      anon_sym_GT,
    ACTIONS(37), 1,
      aux_sym_res_redirect_token1,
    ACTIONS(39), 1,
      aux_sym_xml_body_token1,
    ACTIONS(41), 1,
      aux_sym_json_body_token1,
    ACTIONS(43), 1,
      aux_sym_graphql_data_token1,
    ACTIONS(45), 1,
      anon_sym_LT2,
    ACTIONS(47), 1,
      anon_sym_DASH_DASH,
    ACTIONS(49), 1,
      aux_sym_raw_body_token1,
    ACTIONS(51), 1,
      aux_sym__blank_line_token1,
    ACTIONS(93), 1,
      aux_sym_NL_token1,
    STATE(48), 1,
      sym_graphql_data,
    STATE(75), 1,
      sym__var_comment,
    STATE(286), 1,
      sym_external_body,
    ACTIONS(89), 2,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
    STATE(43), 2,
      sym__blank_line,
      aux_sym___body_repeat1,
    STATE(15), 3,
      sym_res_handler_script,
      sym_res_redirect,
      aux_sym___body_repeat2,
    STATE(71), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym__external_body,
      sym_multipart_form_data,
      sym_raw_body,
    ACTIONS(91), 7,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [608] = 20,
    ACTIONS(29), 1,
      aux_sym_WS_token1,
    ACTIONS(33), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(35), 1,
      anon_sym_GT,
    ACTIONS(37), 1,
      aux_sym_res_redirect_token1,
    ACTIONS(39), 1,
      aux_sym_xml_body_token1,
    ACTIONS(41), 1,
      aux_sym_json_body_token1,
    ACTIONS(43), 1,
      aux_sym_graphql_data_token1,
    ACTIONS(45), 1,
      anon_sym_LT2,
    ACTIONS(47), 1,
      anon_sym_DASH_DASH,
    ACTIONS(49), 1,
      aux_sym_raw_body_token1,
    ACTIONS(51), 1,
      aux_sym__blank_line_token1,
    ACTIONS(99), 1,
      aux_sym_NL_token1,
    STATE(48), 1,
      sym_graphql_data,
    STATE(75), 1,
      sym__var_comment,
    STATE(286), 1,
      sym_external_body,
    ACTIONS(95), 2,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
    STATE(43), 2,
      sym__blank_line,
      aux_sym___body_repeat1,
    STATE(23), 3,
      sym_res_handler_script,
      sym_res_redirect,
      aux_sym___body_repeat2,
    STATE(71), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym__external_body,
      sym_multipart_form_data,
      sym_raw_body,
    ACTIONS(97), 7,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [684] = 20,
    ACTIONS(29), 1,
      aux_sym_WS_token1,
    ACTIONS(33), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(35), 1,
      anon_sym_GT,
    ACTIONS(37), 1,
      aux_sym_res_redirect_token1,
    ACTIONS(39), 1,
      aux_sym_xml_body_token1,
    ACTIONS(41), 1,
      aux_sym_json_body_token1,
    ACTIONS(43), 1,
      aux_sym_graphql_data_token1,
    ACTIONS(45), 1,
      anon_sym_LT2,
    ACTIONS(47), 1,
      anon_sym_DASH_DASH,
    ACTIONS(49), 1,
      aux_sym_raw_body_token1,
    ACTIONS(51), 1,
      aux_sym__blank_line_token1,
    ACTIONS(105), 1,
      aux_sym_NL_token1,
    STATE(48), 1,
      sym_graphql_data,
    STATE(75), 1,
      sym__var_comment,
    STATE(286), 1,
      sym_external_body,
    ACTIONS(101), 2,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
    STATE(43), 2,
      sym__blank_line,
      aux_sym___body_repeat1,
    STATE(25), 3,
      sym_res_handler_script,
      sym_res_redirect,
      aux_sym___body_repeat2,
    STATE(71), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym__external_body,
      sym_multipart_form_data,
      sym_raw_body,
    ACTIONS(103), 7,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [760] = 20,
    ACTIONS(29), 1,
      aux_sym_WS_token1,
    ACTIONS(33), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(35), 1,
      anon_sym_GT,
    ACTIONS(37), 1,
      aux_sym_res_redirect_token1,
    ACTIONS(39), 1,
      aux_sym_xml_body_token1,
    ACTIONS(41), 1,
      aux_sym_json_body_token1,
    ACTIONS(43), 1,
      aux_sym_graphql_data_token1,
    ACTIONS(45), 1,
      anon_sym_LT2,
    ACTIONS(47), 1,
      anon_sym_DASH_DASH,
    ACTIONS(49), 1,
      aux_sym_raw_body_token1,
    ACTIONS(51), 1,
      aux_sym__blank_line_token1,
    ACTIONS(111), 1,
      aux_sym_NL_token1,
    STATE(48), 1,
      sym_graphql_data,
    STATE(75), 1,
      sym__var_comment,
    STATE(286), 1,
      sym_external_body,
    ACTIONS(107), 2,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
    STATE(43), 2,
      sym__blank_line,
      aux_sym___body_repeat1,
    STATE(17), 3,
      sym_res_handler_script,
      sym_res_redirect,
      aux_sym___body_repeat2,
    STATE(71), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym__external_body,
      sym_multipart_form_data,
      sym_raw_body,
    ACTIONS(109), 7,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [836] = 20,
    ACTIONS(29), 1,
      aux_sym_WS_token1,
    ACTIONS(33), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(35), 1,
      anon_sym_GT,
    ACTIONS(37), 1,
      aux_sym_res_redirect_token1,
    ACTIONS(39), 1,
      aux_sym_xml_body_token1,
    ACTIONS(41), 1,
      aux_sym_json_body_token1,
    ACTIONS(43), 1,
      aux_sym_graphql_data_token1,
    ACTIONS(45), 1,
      anon_sym_LT2,
    ACTIONS(47), 1,
      anon_sym_DASH_DASH,
    ACTIONS(49), 1,
      aux_sym_raw_body_token1,
    ACTIONS(51), 1,
      aux_sym__blank_line_token1,
    ACTIONS(117), 1,
      aux_sym_NL_token1,
    STATE(48), 1,
      sym_graphql_data,
    STATE(75), 1,
      sym__var_comment,
    STATE(286), 1,
      sym_external_body,
    ACTIONS(113), 2,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
    STATE(43), 2,
      sym__blank_line,
      aux_sym___body_repeat1,
    STATE(24), 3,
      sym_res_handler_script,
      sym_res_redirect,
      aux_sym___body_repeat2,
    STATE(71), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym__external_body,
      sym_multipart_form_data,
      sym_raw_body,
    ACTIONS(115), 7,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [912] = 17,
    ACTIONS(33), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(35), 1,
      anon_sym_GT,
    ACTIONS(37), 1,
      aux_sym_res_redirect_token1,
    ACTIONS(39), 1,
      aux_sym_xml_body_token1,
    ACTIONS(41), 1,
      aux_sym_json_body_token1,
    ACTIONS(43), 1,
      aux_sym_graphql_data_token1,
    ACTIONS(45), 1,
      anon_sym_LT2,
    ACTIONS(47), 1,
      anon_sym_DASH_DASH,
    ACTIONS(49), 1,
      aux_sym_raw_body_token1,
    ACTIONS(123), 1,
      aux_sym_NL_token1,
    STATE(48), 1,
      sym_graphql_data,
    STATE(75), 1,
      sym__var_comment,
    STATE(286), 1,
      sym_external_body,
    ACTIONS(119), 2,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
    STATE(16), 3,
      sym_res_handler_script,
      sym_res_redirect,
      aux_sym___body_repeat2,
    STATE(71), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym__external_body,
      sym_multipart_form_data,
      sym_raw_body,
    ACTIONS(121), 9,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
      aux_sym__blank_line_token1,
  [980] = 17,
    ACTIONS(33), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(35), 1,
      anon_sym_GT,
    ACTIONS(37), 1,
      aux_sym_res_redirect_token1,
    ACTIONS(39), 1,
      aux_sym_xml_body_token1,
    ACTIONS(41), 1,
      aux_sym_json_body_token1,
    ACTIONS(43), 1,
      aux_sym_graphql_data_token1,
    ACTIONS(45), 1,
      anon_sym_LT2,
    ACTIONS(47), 1,
      anon_sym_DASH_DASH,
    ACTIONS(49), 1,
      aux_sym_raw_body_token1,
    ACTIONS(123), 1,
      aux_sym_NL_token1,
    STATE(48), 1,
      sym_graphql_data,
    STATE(75), 1,
      sym__var_comment,
    STATE(286), 1,
      sym_external_body,
    ACTIONS(125), 2,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
    STATE(16), 3,
      sym_res_handler_script,
      sym_res_redirect,
      aux_sym___body_repeat2,
    STATE(71), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym__external_body,
      sym_multipart_form_data,
      sym_raw_body,
    ACTIONS(127), 9,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
      aux_sym__blank_line_token1,
  [1048] = 17,
    ACTIONS(133), 1,
      aux_sym_NL_token1,
    ACTIONS(136), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(139), 1,
      anon_sym_GT,
    ACTIONS(142), 1,
      aux_sym_res_redirect_token1,
    ACTIONS(145), 1,
      aux_sym_xml_body_token1,
    ACTIONS(148), 1,
      aux_sym_json_body_token1,
    ACTIONS(151), 1,
      aux_sym_graphql_data_token1,
    ACTIONS(154), 1,
      anon_sym_LT2,
    ACTIONS(157), 1,
      anon_sym_DASH_DASH,
    ACTIONS(160), 1,
      aux_sym_raw_body_token1,
    STATE(48), 1,
      sym_graphql_data,
    STATE(75), 1,
      sym__var_comment,
    STATE(286), 1,
      sym_external_body,
    ACTIONS(129), 2,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
    STATE(16), 3,
      sym_res_handler_script,
      sym_res_redirect,
      aux_sym___body_repeat2,
    STATE(71), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym__external_body,
      sym_multipart_form_data,
      sym_raw_body,
    ACTIONS(131), 9,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
      aux_sym__blank_line_token1,
  [1116] = 17,
    ACTIONS(33), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(35), 1,
      anon_sym_GT,
    ACTIONS(37), 1,
      aux_sym_res_redirect_token1,
    ACTIONS(39), 1,
      aux_sym_xml_body_token1,
    ACTIONS(41), 1,
      aux_sym_json_body_token1,
    ACTIONS(43), 1,
      aux_sym_graphql_data_token1,
    ACTIONS(45), 1,
      anon_sym_LT2,
    ACTIONS(47), 1,
      anon_sym_DASH_DASH,
    ACTIONS(49), 1,
      aux_sym_raw_body_token1,
    ACTIONS(123), 1,
      aux_sym_NL_token1,
    STATE(48), 1,
      sym_graphql_data,
    STATE(75), 1,
      sym__var_comment,
    STATE(286), 1,
      sym_external_body,
    ACTIONS(163), 2,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
    STATE(16), 3,
      sym_res_handler_script,
      sym_res_redirect,
      aux_sym___body_repeat2,
    STATE(71), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym__external_body,
      sym_multipart_form_data,
      sym_raw_body,
    ACTIONS(165), 9,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
      aux_sym__blank_line_token1,
  [1184] = 17,
    ACTIONS(33), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(35), 1,
      anon_sym_GT,
    ACTIONS(37), 1,
      aux_sym_res_redirect_token1,
    ACTIONS(39), 1,
      aux_sym_xml_body_token1,
    ACTIONS(41), 1,
      aux_sym_json_body_token1,
    ACTIONS(43), 1,
      aux_sym_graphql_data_token1,
    ACTIONS(45), 1,
      anon_sym_LT2,
    ACTIONS(47), 1,
      anon_sym_DASH_DASH,
    ACTIONS(49), 1,
      aux_sym_raw_body_token1,
    ACTIONS(123), 1,
      aux_sym_NL_token1,
    STATE(48), 1,
      sym_graphql_data,
    STATE(75), 1,
      sym__var_comment,
    STATE(286), 1,
      sym_external_body,
    ACTIONS(167), 2,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
    STATE(16), 3,
      sym_res_handler_script,
      sym_res_redirect,
      aux_sym___body_repeat2,
    STATE(71), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym__external_body,
      sym_multipart_form_data,
      sym_raw_body,
    ACTIONS(169), 9,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
      aux_sym__blank_line_token1,
  [1252] = 17,
    ACTIONS(33), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(35), 1,
      anon_sym_GT,
    ACTIONS(37), 1,
      aux_sym_res_redirect_token1,
    ACTIONS(39), 1,
      aux_sym_xml_body_token1,
    ACTIONS(41), 1,
      aux_sym_json_body_token1,
    ACTIONS(43), 1,
      aux_sym_graphql_data_token1,
    ACTIONS(45), 1,
      anon_sym_LT2,
    ACTIONS(47), 1,
      anon_sym_DASH_DASH,
    ACTIONS(49), 1,
      aux_sym_raw_body_token1,
    ACTIONS(123), 1,
      aux_sym_NL_token1,
    STATE(48), 1,
      sym_graphql_data,
    STATE(75), 1,
      sym__var_comment,
    STATE(286), 1,
      sym_external_body,
    ACTIONS(171), 2,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
    STATE(16), 3,
      sym_res_handler_script,
      sym_res_redirect,
      aux_sym___body_repeat2,
    STATE(71), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym__external_body,
      sym_multipart_form_data,
      sym_raw_body,
    ACTIONS(173), 9,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
      aux_sym__blank_line_token1,
  [1320] = 17,
    ACTIONS(33), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(35), 1,
      anon_sym_GT,
    ACTIONS(37), 1,
      aux_sym_res_redirect_token1,
    ACTIONS(39), 1,
      aux_sym_xml_body_token1,
    ACTIONS(41), 1,
      aux_sym_json_body_token1,
    ACTIONS(43), 1,
      aux_sym_graphql_data_token1,
    ACTIONS(45), 1,
      anon_sym_LT2,
    ACTIONS(47), 1,
      anon_sym_DASH_DASH,
    ACTIONS(49), 1,
      aux_sym_raw_body_token1,
    ACTIONS(123), 1,
      aux_sym_NL_token1,
    STATE(48), 1,
      sym_graphql_data,
    STATE(75), 1,
      sym__var_comment,
    STATE(286), 1,
      sym_external_body,
    ACTIONS(175), 2,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
    STATE(16), 3,
      sym_res_handler_script,
      sym_res_redirect,
      aux_sym___body_repeat2,
    STATE(71), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym__external_body,
      sym_multipart_form_data,
      sym_raw_body,
    ACTIONS(177), 9,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
      aux_sym__blank_line_token1,
  [1388] = 17,
    ACTIONS(33), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(35), 1,
      anon_sym_GT,
    ACTIONS(37), 1,
      aux_sym_res_redirect_token1,
    ACTIONS(39), 1,
      aux_sym_xml_body_token1,
    ACTIONS(41), 1,
      aux_sym_json_body_token1,
    ACTIONS(43), 1,
      aux_sym_graphql_data_token1,
    ACTIONS(45), 1,
      anon_sym_LT2,
    ACTIONS(47), 1,
      anon_sym_DASH_DASH,
    ACTIONS(49), 1,
      aux_sym_raw_body_token1,
    ACTIONS(123), 1,
      aux_sym_NL_token1,
    STATE(48), 1,
      sym_graphql_data,
    STATE(75), 1,
      sym__var_comment,
    STATE(286), 1,
      sym_external_body,
    ACTIONS(179), 2,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
    STATE(16), 3,
      sym_res_handler_script,
      sym_res_redirect,
      aux_sym___body_repeat2,
    STATE(71), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym__external_body,
      sym_multipart_form_data,
      sym_raw_body,
    ACTIONS(181), 9,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
      aux_sym__blank_line_token1,
  [1456] = 17,
    ACTIONS(33), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(35), 1,
      anon_sym_GT,
    ACTIONS(37), 1,
      aux_sym_res_redirect_token1,
    ACTIONS(39), 1,
      aux_sym_xml_body_token1,
    ACTIONS(41), 1,
      aux_sym_json_body_token1,
    ACTIONS(43), 1,
      aux_sym_graphql_data_token1,
    ACTIONS(45), 1,
      anon_sym_LT2,
    ACTIONS(47), 1,
      anon_sym_DASH_DASH,
    ACTIONS(49), 1,
      aux_sym_raw_body_token1,
    ACTIONS(123), 1,
      aux_sym_NL_token1,
    STATE(48), 1,
      sym_graphql_data,
    STATE(75), 1,
      sym__var_comment,
    STATE(286), 1,
      sym_external_body,
    ACTIONS(183), 2,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
    STATE(16), 3,
      sym_res_handler_script,
      sym_res_redirect,
      aux_sym___body_repeat2,
    STATE(71), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym__external_body,
      sym_multipart_form_data,
      sym_raw_body,
    ACTIONS(185), 9,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
      aux_sym__blank_line_token1,
  [1524] = 17,
    ACTIONS(33), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(35), 1,
      anon_sym_GT,
    ACTIONS(37), 1,
      aux_sym_res_redirect_token1,
    ACTIONS(39), 1,
      aux_sym_xml_body_token1,
    ACTIONS(41), 1,
      aux_sym_json_body_token1,
    ACTIONS(43), 1,
      aux_sym_graphql_data_token1,
    ACTIONS(45), 1,
      anon_sym_LT2,
    ACTIONS(47), 1,
      anon_sym_DASH_DASH,
    ACTIONS(49), 1,
      aux_sym_raw_body_token1,
    ACTIONS(123), 1,
      aux_sym_NL_token1,
    STATE(48), 1,
      sym_graphql_data,
    STATE(75), 1,
      sym__var_comment,
    STATE(286), 1,
      sym_external_body,
    ACTIONS(187), 2,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
    STATE(16), 3,
      sym_res_handler_script,
      sym_res_redirect,
      aux_sym___body_repeat2,
    STATE(71), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym__external_body,
      sym_multipart_form_data,
      sym_raw_body,
    ACTIONS(189), 9,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
      aux_sym__blank_line_token1,
  [1592] = 17,
    ACTIONS(33), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(35), 1,
      anon_sym_GT,
    ACTIONS(37), 1,
      aux_sym_res_redirect_token1,
    ACTIONS(39), 1,
      aux_sym_xml_body_token1,
    ACTIONS(41), 1,
      aux_sym_json_body_token1,
    ACTIONS(43), 1,
      aux_sym_graphql_data_token1,
    ACTIONS(45), 1,
      anon_sym_LT2,
    ACTIONS(47), 1,
      anon_sym_DASH_DASH,
    ACTIONS(49), 1,
      aux_sym_raw_body_token1,
    ACTIONS(123), 1,
      aux_sym_NL_token1,
    STATE(48), 1,
      sym_graphql_data,
    STATE(75), 1,
      sym__var_comment,
    STATE(286), 1,
      sym_external_body,
    ACTIONS(191), 2,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
    STATE(16), 3,
      sym_res_handler_script,
      sym_res_redirect,
      aux_sym___body_repeat2,
    STATE(71), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym__external_body,
      sym_multipart_form_data,
      sym_raw_body,
    ACTIONS(193), 9,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
      aux_sym__blank_line_token1,
  [1660] = 17,
    ACTIONS(33), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(35), 1,
      anon_sym_GT,
    ACTIONS(37), 1,
      aux_sym_res_redirect_token1,
    ACTIONS(39), 1,
      aux_sym_xml_body_token1,
    ACTIONS(41), 1,
      aux_sym_json_body_token1,
    ACTIONS(43), 1,
      aux_sym_graphql_data_token1,
    ACTIONS(45), 1,
      anon_sym_LT2,
    ACTIONS(47), 1,
      anon_sym_DASH_DASH,
    ACTIONS(49), 1,
      aux_sym_raw_body_token1,
    ACTIONS(123), 1,
      aux_sym_NL_token1,
    STATE(48), 1,
      sym_graphql_data,
    STATE(75), 1,
      sym__var_comment,
    STATE(286), 1,
      sym_external_body,
    ACTIONS(195), 2,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
    STATE(16), 3,
      sym_res_handler_script,
      sym_res_redirect,
      aux_sym___body_repeat2,
    STATE(71), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym__external_body,
      sym_multipart_form_data,
      sym_raw_body,
    ACTIONS(197), 9,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
      aux_sym__blank_line_token1,
  [1728] = 17,
    ACTIONS(33), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(35), 1,
      anon_sym_GT,
    ACTIONS(37), 1,
      aux_sym_res_redirect_token1,
    ACTIONS(39), 1,
      aux_sym_xml_body_token1,
    ACTIONS(41), 1,
      aux_sym_json_body_token1,
    ACTIONS(43), 1,
      aux_sym_graphql_data_token1,
    ACTIONS(45), 1,
      anon_sym_LT2,
    ACTIONS(47), 1,
      anon_sym_DASH_DASH,
    ACTIONS(49), 1,
      aux_sym_raw_body_token1,
    ACTIONS(123), 1,
      aux_sym_NL_token1,
    STATE(48), 1,
      sym_graphql_data,
    STATE(75), 1,
      sym__var_comment,
    STATE(286), 1,
      sym_external_body,
    ACTIONS(199), 2,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
    STATE(16), 3,
      sym_res_handler_script,
      sym_res_redirect,
      aux_sym___body_repeat2,
    STATE(71), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym__external_body,
      sym_multipart_form_data,
      sym_raw_body,
    ACTIONS(201), 9,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
      aux_sym__blank_line_token1,
  [1796] = 22,
    ACTIONS(7), 1,
      aux_sym_WS_token1,
    ACTIONS(9), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(11), 1,
      aux_sym_request_separator_token1,
    ACTIONS(13), 1,
      sym_method,
    ACTIONS(15), 1,
      aux_sym_http_version_token1,
    ACTIONS(17), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(19), 1,
      anon_sym_LT,
    ACTIONS(21), 1,
      anon_sym_AT2,
    ACTIONS(23), 1,
      aux_sym__blank_line_token1,
    ACTIONS(203), 1,
      ts_builtin_sym_end,
    STATE(32), 1,
      sym_request_separator,
    STATE(114), 1,
      sym__var_comment,
    STATE(120), 1,
      sym__plain_comment,
    STATE(121), 1,
      sym__section_content,
    STATE(122), 1,
      sym_response,
    STATE(123), 1,
      sym_request,
    STATE(225), 1,
      sym_target_url,
    STATE(234), 1,
      sym_http_version,
    ACTIONS(5), 2,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
    STATE(28), 2,
      sym_section,
      aux_sym_document_repeat1,
    STATE(140), 2,
      aux_sym__target_url_line,
      sym_variable,
    STATE(33), 5,
      sym_comment,
      sym_pre_request_script,
      sym_httpyac_script,
      sym_variable_declaration,
      sym__blank_line,
  [1870] = 22,
    ACTIONS(205), 1,
      ts_builtin_sym_end,
    ACTIONS(210), 1,
      aux_sym_WS_token1,
    ACTIONS(213), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(216), 1,
      aux_sym_request_separator_token1,
    ACTIONS(219), 1,
      sym_method,
    ACTIONS(222), 1,
      aux_sym_http_version_token1,
    ACTIONS(225), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(228), 1,
      anon_sym_LT,
    ACTIONS(231), 1,
      anon_sym_AT2,
    ACTIONS(234), 1,
      aux_sym__blank_line_token1,
    STATE(32), 1,
      sym_request_separator,
    STATE(114), 1,
      sym__var_comment,
    STATE(120), 1,
      sym__plain_comment,
    STATE(121), 1,
      sym__section_content,
    STATE(122), 1,
      sym_response,
    STATE(123), 1,
      sym_request,
    STATE(225), 1,
      sym_target_url,
    STATE(234), 1,
      sym_http_version,
    ACTIONS(207), 2,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
    STATE(28), 2,
      sym_section,
      aux_sym_document_repeat1,
    STATE(140), 2,
      aux_sym__target_url_line,
      sym_variable,
    STATE(33), 5,
      sym_comment,
      sym_pre_request_script,
      sym_httpyac_script,
      sym_variable_declaration,
      sym__blank_line,
  [1944] = 10,
    ACTIONS(241), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(247), 1,
      anon_sym_LT2,
    ACTIONS(250), 1,
      aux_sym_multipart_form_data_token1,
    STATE(49), 1,
      sym__plain_comment,
    STATE(51), 1,
      sym__var_comment,
    STATE(227), 1,
      sym_external_body,
    STATE(29), 2,
      sym_comment,
      aux_sym_multipart_form_data_repeat1,
    ACTIONS(237), 4,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_graphql_data_token1,
    ACTIONS(244), 4,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      anon_sym_DASH_DASH,
      aux_sym_multipart_form_data_token2,
    ACTIONS(239), 12,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [1993] = 10,
    ACTIONS(45), 1,
      anon_sym_LT2,
    ACTIONS(257), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(261), 1,
      aux_sym_multipart_form_data_token1,
    STATE(49), 1,
      sym__plain_comment,
    STATE(51), 1,
      sym__var_comment,
    STATE(227), 1,
      sym_external_body,
    STATE(29), 2,
      sym_comment,
      aux_sym_multipart_form_data_repeat1,
    ACTIONS(253), 4,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_graphql_data_token1,
    ACTIONS(259), 4,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      anon_sym_DASH_DASH,
      aux_sym_multipart_form_data_token2,
    ACTIONS(255), 12,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [2042] = 10,
    ACTIONS(45), 1,
      anon_sym_LT2,
    ACTIONS(257), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(269), 1,
      aux_sym_multipart_form_data_token1,
    STATE(49), 1,
      sym__plain_comment,
    STATE(51), 1,
      sym__var_comment,
    STATE(227), 1,
      sym_external_body,
    STATE(30), 2,
      sym_comment,
      aux_sym_multipart_form_data_repeat1,
    ACTIONS(263), 4,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_graphql_data_token1,
    ACTIONS(267), 4,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      anon_sym_DASH_DASH,
      aux_sym_multipart_form_data_token2,
    ACTIONS(265), 12,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [2091] = 19,
    ACTIONS(7), 1,
      aux_sym_WS_token1,
    ACTIONS(9), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(13), 1,
      sym_method,
    ACTIONS(15), 1,
      aux_sym_http_version_token1,
    ACTIONS(17), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(19), 1,
      anon_sym_LT,
    ACTIONS(21), 1,
      anon_sym_AT2,
    ACTIONS(23), 1,
      aux_sym__blank_line_token1,
    STATE(112), 1,
      sym__section_content,
    STATE(114), 1,
      sym__var_comment,
    STATE(120), 1,
      sym__plain_comment,
    STATE(122), 1,
      sym_response,
    STATE(123), 1,
      sym_request,
    STATE(225), 1,
      sym_target_url,
    STATE(234), 1,
      sym_http_version,
    ACTIONS(5), 2,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
    ACTIONS(271), 2,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
    STATE(140), 2,
      aux_sym__target_url_line,
      sym_variable,
    STATE(33), 5,
      sym_comment,
      sym_pre_request_script,
      sym_httpyac_script,
      sym_variable_declaration,
      sym__blank_line,
  [2156] = 19,
    ACTIONS(278), 1,
      aux_sym_WS_token1,
    ACTIONS(281), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(284), 1,
      sym_method,
    ACTIONS(287), 1,
      aux_sym_http_version_token1,
    ACTIONS(290), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(293), 1,
      anon_sym_LT,
    ACTIONS(296), 1,
      anon_sym_AT2,
    ACTIONS(299), 1,
      aux_sym__blank_line_token1,
    STATE(113), 1,
      sym__section_content,
    STATE(114), 1,
      sym__var_comment,
    STATE(120), 1,
      sym__plain_comment,
    STATE(122), 1,
      sym_response,
    STATE(123), 1,
      sym_request,
    STATE(225), 1,
      sym_target_url,
    STATE(234), 1,
      sym_http_version,
    ACTIONS(273), 2,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
    ACTIONS(275), 2,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
    STATE(140), 2,
      aux_sym__target_url_line,
      sym_variable,
    STATE(33), 5,
      sym_comment,
      sym_pre_request_script,
      sym_httpyac_script,
      sym_variable_declaration,
      sym__blank_line,
  [2221] = 5,
    ACTIONS(306), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(309), 1,
      aux_sym__raw_body_token1,
    STATE(59), 1,
      sym__raw_body,
    ACTIONS(302), 4,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_graphql_json_body_token1,
    ACTIONS(304), 17,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_LT2,
      anon_sym_DASH_DASH,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [2256] = 5,
    ACTIONS(309), 1,
      aux_sym__raw_body_token1,
    ACTIONS(315), 1,
      aux_sym_COMMENT_PREFIX_token1,
    STATE(57), 1,
      sym__raw_body,
    ACTIONS(311), 4,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_graphql_json_body_token1,
    ACTIONS(313), 17,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_LT2,
      anon_sym_DASH_DASH,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [2291] = 14,
    ACTIONS(322), 1,
      aux_sym_WS_token1,
    ACTIONS(324), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(326), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(328), 1,
      anon_sym_DOT_DOT_DOT,
    ACTIONS(330), 1,
      sym_header_entity,
    ACTIONS(332), 1,
      aux_sym__blank_line_token1,
    STATE(85), 1,
      sym_header_injection,
    STATE(91), 1,
      sym__plain_comment,
    STATE(92), 1,
      sym__var_comment,
    STATE(97), 1,
      sym_header,
    STATE(5), 2,
      sym__blank_line,
      aux_sym___body_repeat1,
    ACTIONS(320), 3,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      sym_method,
    STATE(46), 3,
      sym_comment,
      sym_httpyac_script,
      aux_sym_request_repeat1,
    ACTIONS(318), 5,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LT,
      anon_sym_AT2,
  [2343] = 5,
    ACTIONS(338), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(341), 1,
      aux_sym__raw_body_token1,
    STATE(62), 1,
      sym__raw_body,
    ACTIONS(334), 3,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
    ACTIONS(336), 17,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_LT2,
      anon_sym_DASH_DASH,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [2377] = 14,
    ACTIONS(322), 1,
      aux_sym_WS_token1,
    ACTIONS(324), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(326), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(328), 1,
      anon_sym_DOT_DOT_DOT,
    ACTIONS(330), 1,
      sym_header_entity,
    ACTIONS(347), 1,
      aux_sym__blank_line_token1,
    STATE(85), 1,
      sym_header_injection,
    STATE(91), 1,
      sym__plain_comment,
    STATE(92), 1,
      sym__var_comment,
    STATE(97), 1,
      sym_header,
    STATE(11), 2,
      sym__blank_line,
      aux_sym___body_repeat1,
    ACTIONS(345), 3,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      sym_method,
    STATE(41), 3,
      sym_comment,
      sym_httpyac_script,
      aux_sym_request_repeat1,
    ACTIONS(343), 5,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LT,
      anon_sym_AT2,
  [2429] = 2,
    ACTIONS(349), 8,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_DASH_DASH,
      aux_sym_multipart_form_data_token2,
    ACTIONS(351), 15,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      anon_sym_LT2,
      aux_sym_multipart_form_data_token1,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [2457] = 2,
    ACTIONS(353), 8,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_DASH_DASH,
      aux_sym_multipart_form_data_token2,
    ACTIONS(355), 15,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      anon_sym_LT2,
      aux_sym_multipart_form_data_token1,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [2485] = 14,
    ACTIONS(322), 1,
      aux_sym_WS_token1,
    ACTIONS(324), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(326), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(328), 1,
      anon_sym_DOT_DOT_DOT,
    ACTIONS(330), 1,
      sym_header_entity,
    ACTIONS(361), 1,
      aux_sym__blank_line_token1,
    STATE(85), 1,
      sym_header_injection,
    STATE(91), 1,
      sym__plain_comment,
    STATE(92), 1,
      sym__var_comment,
    STATE(97), 1,
      sym_header,
    STATE(3), 2,
      sym__blank_line,
      aux_sym___body_repeat1,
    ACTIONS(359), 3,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      sym_method,
    STATE(74), 3,
      sym_comment,
      sym_httpyac_script,
      aux_sym_request_repeat1,
    ACTIONS(357), 5,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LT,
      anon_sym_AT2,
  [2537] = 2,
    ACTIONS(237), 8,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_DASH_DASH,
      aux_sym_multipart_form_data_token2,
    ACTIONS(239), 15,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      anon_sym_LT2,
      aux_sym_multipart_form_data_token1,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [2565] = 5,
    ACTIONS(367), 1,
      aux_sym_WS_token1,
    ACTIONS(370), 1,
      aux_sym__blank_line_token1,
    STATE(43), 2,
      sym__blank_line,
      aux_sym___body_repeat1,
    ACTIONS(363), 7,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_DASH_DASH,
    ACTIONS(365), 12,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_NL_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      anon_sym_LT2,
      aux_sym_raw_body_token1,
  [2599] = 14,
    ACTIONS(322), 1,
      aux_sym_WS_token1,
    ACTIONS(324), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(326), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(328), 1,
      anon_sym_DOT_DOT_DOT,
    ACTIONS(330), 1,
      sym_header_entity,
    ACTIONS(377), 1,
      aux_sym__blank_line_token1,
    STATE(85), 1,
      sym_header_injection,
    STATE(91), 1,
      sym__plain_comment,
    STATE(92), 1,
      sym__var_comment,
    STATE(97), 1,
      sym_header,
    STATE(7), 2,
      sym__blank_line,
      aux_sym___body_repeat1,
    ACTIONS(375), 3,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      sym_method,
    STATE(53), 3,
      sym_comment,
      sym_httpyac_script,
      aux_sym_request_repeat1,
    ACTIONS(373), 5,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LT,
      anon_sym_AT2,
  [2651] = 5,
    ACTIONS(341), 1,
      aux_sym__raw_body_token1,
    ACTIONS(379), 1,
      aux_sym_COMMENT_PREFIX_token1,
    STATE(61), 1,
      sym__raw_body,
    ACTIONS(302), 3,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
    ACTIONS(304), 17,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_LT2,
      anon_sym_DASH_DASH,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [2685] = 14,
    ACTIONS(322), 1,
      aux_sym_WS_token1,
    ACTIONS(324), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(326), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(328), 1,
      anon_sym_DOT_DOT_DOT,
    ACTIONS(330), 1,
      sym_header_entity,
    ACTIONS(386), 1,
      aux_sym__blank_line_token1,
    STATE(85), 1,
      sym_header_injection,
    STATE(91), 1,
      sym__plain_comment,
    STATE(92), 1,
      sym__var_comment,
    STATE(97), 1,
      sym_header,
    STATE(2), 2,
      sym__blank_line,
      aux_sym___body_repeat1,
    ACTIONS(384), 3,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      sym_method,
    STATE(74), 3,
      sym_comment,
      sym_httpyac_script,
      aux_sym_request_repeat1,
    ACTIONS(382), 5,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LT,
      anon_sym_AT2,
  [2737] = 2,
    ACTIONS(388), 8,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_DASH_DASH,
      aux_sym_multipart_form_data_token2,
    ACTIONS(390), 15,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      anon_sym_LT2,
      aux_sym_multipart_form_data_token1,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [2765] = 4,
    ACTIONS(396), 1,
      aux_sym_graphql_json_body_token1,
    STATE(77), 1,
      sym_graphql_json_body,
    ACTIONS(392), 6,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_xml_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_DASH_DASH,
    ACTIONS(394), 15,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      aux_sym_json_body_token1,
      anon_sym_LT2,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [2797] = 2,
    ACTIONS(398), 8,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_DASH_DASH,
      aux_sym_multipart_form_data_token2,
    ACTIONS(400), 15,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      anon_sym_LT2,
      aux_sym_multipart_form_data_token1,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [2825] = 5,
    ACTIONS(341), 1,
      aux_sym__raw_body_token1,
    ACTIONS(406), 1,
      aux_sym_COMMENT_PREFIX_token1,
    STATE(63), 1,
      sym__raw_body,
    ACTIONS(402), 3,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
    ACTIONS(404), 17,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_LT2,
      anon_sym_DASH_DASH,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [2859] = 2,
    ACTIONS(409), 8,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_DASH_DASH,
      aux_sym_multipart_form_data_token2,
    ACTIONS(411), 15,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      anon_sym_LT2,
      aux_sym_multipart_form_data_token1,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [2887] = 14,
    ACTIONS(322), 1,
      aux_sym_WS_token1,
    ACTIONS(324), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(326), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(328), 1,
      anon_sym_DOT_DOT_DOT,
    ACTIONS(330), 1,
      sym_header_entity,
    ACTIONS(417), 1,
      aux_sym__blank_line_token1,
    STATE(85), 1,
      sym_header_injection,
    STATE(91), 1,
      sym__plain_comment,
    STATE(92), 1,
      sym__var_comment,
    STATE(97), 1,
      sym_header,
    STATE(12), 2,
      sym__blank_line,
      aux_sym___body_repeat1,
    ACTIONS(415), 3,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      sym_method,
    STATE(55), 3,
      sym_comment,
      sym_httpyac_script,
      aux_sym_request_repeat1,
    ACTIONS(413), 5,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LT,
      anon_sym_AT2,
  [2939] = 14,
    ACTIONS(322), 1,
      aux_sym_WS_token1,
    ACTIONS(324), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(326), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(328), 1,
      anon_sym_DOT_DOT_DOT,
    ACTIONS(330), 1,
      sym_header_entity,
    ACTIONS(423), 1,
      aux_sym__blank_line_token1,
    STATE(85), 1,
      sym_header_injection,
    STATE(91), 1,
      sym__plain_comment,
    STATE(92), 1,
      sym__var_comment,
    STATE(97), 1,
      sym_header,
    STATE(10), 2,
      sym__blank_line,
      aux_sym___body_repeat1,
    ACTIONS(421), 3,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      sym_method,
    STATE(74), 3,
      sym_comment,
      sym_httpyac_script,
      aux_sym_request_repeat1,
    ACTIONS(419), 5,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LT,
      anon_sym_AT2,
  [2991] = 2,
    ACTIONS(425), 8,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_DASH_DASH,
      aux_sym_multipart_form_data_token2,
    ACTIONS(427), 15,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      anon_sym_LT2,
      aux_sym_multipart_form_data_token1,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [3019] = 14,
    ACTIONS(322), 1,
      aux_sym_WS_token1,
    ACTIONS(324), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(326), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(328), 1,
      anon_sym_DOT_DOT_DOT,
    ACTIONS(330), 1,
      sym_header_entity,
    ACTIONS(433), 1,
      aux_sym__blank_line_token1,
    STATE(85), 1,
      sym_header_injection,
    STATE(91), 1,
      sym__plain_comment,
    STATE(92), 1,
      sym__var_comment,
    STATE(97), 1,
      sym_header,
    STATE(6), 2,
      sym__blank_line,
      aux_sym___body_repeat1,
    ACTIONS(431), 3,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      sym_method,
    STATE(74), 3,
      sym_comment,
      sym_httpyac_script,
      aux_sym_request_repeat1,
    ACTIONS(429), 5,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LT,
      anon_sym_AT2,
  [3071] = 5,
    ACTIONS(341), 1,
      aux_sym__raw_body_token1,
    ACTIONS(435), 1,
      aux_sym_COMMENT_PREFIX_token1,
    STATE(60), 1,
      sym__raw_body,
    ACTIONS(311), 3,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
    ACTIONS(313), 17,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_LT2,
      anon_sym_DASH_DASH,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [3105] = 2,
    ACTIONS(438), 7,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_xml_body_token1,
      aux_sym_graphql_data_token1,
      aux_sym_graphql_json_body_token1,
      anon_sym_DASH_DASH,
    ACTIONS(440), 15,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      aux_sym_json_body_token1,
      anon_sym_LT2,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [3132] = 2,
    ACTIONS(442), 7,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_xml_body_token1,
      aux_sym_graphql_data_token1,
      aux_sym_graphql_json_body_token1,
      anon_sym_DASH_DASH,
    ACTIONS(444), 15,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      aux_sym_json_body_token1,
      anon_sym_LT2,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [3159] = 2,
    ACTIONS(311), 7,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_xml_body_token1,
      aux_sym_graphql_data_token1,
      aux_sym_graphql_json_body_token1,
      anon_sym_DASH_DASH,
    ACTIONS(313), 15,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      aux_sym_json_body_token1,
      anon_sym_LT2,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [3186] = 2,
    ACTIONS(438), 7,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_DASH_DASH,
    ACTIONS(440), 14,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      anon_sym_LT2,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [3212] = 2,
    ACTIONS(311), 7,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_DASH_DASH,
    ACTIONS(313), 14,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      anon_sym_LT2,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [3238] = 2,
    ACTIONS(402), 7,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_DASH_DASH,
    ACTIONS(404), 14,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      anon_sym_LT2,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [3264] = 2,
    ACTIONS(446), 7,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_DASH_DASH,
    ACTIONS(448), 14,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      anon_sym_LT2,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [3290] = 2,
    ACTIONS(349), 7,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_DASH_DASH,
    ACTIONS(351), 14,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      anon_sym_LT2,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [3316] = 2,
    ACTIONS(450), 7,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_DASH_DASH,
    ACTIONS(452), 14,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      anon_sym_LT2,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [3342] = 2,
    ACTIONS(388), 7,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_DASH_DASH,
    ACTIONS(390), 14,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      anon_sym_LT2,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [3368] = 2,
    ACTIONS(454), 7,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_DASH_DASH,
    ACTIONS(456), 14,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      anon_sym_LT2,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [3394] = 2,
    ACTIONS(353), 7,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_DASH_DASH,
    ACTIONS(355), 14,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      anon_sym_LT2,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [3420] = 2,
    ACTIONS(458), 7,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_DASH_DASH,
    ACTIONS(460), 14,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      anon_sym_LT2,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [3446] = 2,
    ACTIONS(462), 7,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_DASH_DASH,
    ACTIONS(464), 14,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      anon_sym_LT2,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [3472] = 2,
    ACTIONS(466), 7,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_DASH_DASH,
    ACTIONS(468), 14,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      anon_sym_LT2,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [3498] = 2,
    ACTIONS(470), 7,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_DASH_DASH,
    ACTIONS(472), 14,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      anon_sym_LT2,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [3524] = 2,
    ACTIONS(474), 7,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_DASH_DASH,
    ACTIONS(476), 14,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      anon_sym_LT2,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [3550] = 11,
    ACTIONS(482), 1,
      aux_sym_COMMENT_PREFIX_token1,
    ACTIONS(485), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(488), 1,
      anon_sym_DOT_DOT_DOT,
    ACTIONS(491), 1,
      sym_header_entity,
    STATE(85), 1,
      sym_header_injection,
    STATE(91), 1,
      sym__plain_comment,
    STATE(92), 1,
      sym__var_comment,
    STATE(97), 1,
      sym_header,
    STATE(74), 3,
      sym_comment,
      sym_httpyac_script,
      aux_sym_request_repeat1,
    ACTIONS(480), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      sym_method,
      aux_sym__blank_line_token1,
    ACTIONS(478), 6,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LT,
      anon_sym_AT2,
  [3594] = 2,
    ACTIONS(494), 7,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_DASH_DASH,
    ACTIONS(496), 14,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      anon_sym_LT2,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [3620] = 2,
    ACTIONS(498), 7,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_DASH_DASH,
    ACTIONS(500), 14,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      anon_sym_LT2,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [3646] = 2,
    ACTIONS(502), 7,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_res_redirect_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_graphql_data_token1,
      anon_sym_DASH_DASH,
    ACTIONS(504), 14,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AT2,
      anon_sym_LT2,
      aux_sym_raw_body_token1,
      aux_sym__blank_line_token1,
  [3672] = 8,
    ACTIONS(322), 1,
      aux_sym_WS_token1,
    ACTIONS(510), 1,
      sym_header_entity,
    ACTIONS(512), 1,
      aux_sym__blank_line_token1,
    STATE(82), 1,
      aux_sym_response_repeat1,
    STATE(104), 1,
      sym_header,
    STATE(13), 2,
      sym__blank_line,
      aux_sym___body_repeat1,
    ACTIONS(508), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
    ACTIONS(506), 6,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [3706] = 8,
    ACTIONS(322), 1,
      aux_sym_WS_token1,
    ACTIONS(510), 1,
      sym_header_entity,
    ACTIONS(518), 1,
      aux_sym__blank_line_token1,
    STATE(82), 1,
      aux_sym_response_repeat1,
    STATE(104), 1,
      sym_header,
    STATE(8), 2,
      sym__blank_line,
      aux_sym___body_repeat1,
    ACTIONS(516), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
    ACTIONS(514), 6,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [3740] = 8,
    ACTIONS(322), 1,
      aux_sym_WS_token1,
    ACTIONS(510), 1,
      sym_header_entity,
    ACTIONS(520), 1,
      aux_sym__blank_line_token1,
    STATE(78), 1,
      aux_sym_response_repeat1,
    STATE(104), 1,
      sym_header,
    STATE(9), 2,
      sym__blank_line,
      aux_sym___body_repeat1,
    ACTIONS(61), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
    ACTIONS(59), 6,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [3774] = 8,
    ACTIONS(322), 1,
      aux_sym_WS_token1,
    ACTIONS(510), 1,
      sym_header_entity,
    ACTIONS(526), 1,
      aux_sym__blank_line_token1,
    STATE(79), 1,
      aux_sym_response_repeat1,
    STATE(104), 1,
      sym_header,
    STATE(4), 2,
      sym__blank_line,
      aux_sym___body_repeat1,
    ACTIONS(524), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
    ACTIONS(522), 6,
      ts_builtin_sym_end,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [3808] = 5,
    ACTIONS(532), 1,
      sym_header_entity,
    STATE(82), 1,
      aux_sym_response_repeat1,
    STATE(104), 1,
      sym_header,
    ACTIONS(530), 5,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      aux_sym__blank_line_token1,
    ACTIONS(528), 7,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [3834] = 2,
    ACTIONS(537), 6,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      sym_header_entity,
      aux_sym__blank_line_token1,
    ACTIONS(535), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_DOT_DOT_DOT,
      anon_sym_AT2,
  [3853] = 2,
    ACTIONS(355), 6,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      sym_header_entity,
      aux_sym__blank_line_token1,
    ACTIONS(353), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_DOT_DOT_DOT,
      anon_sym_AT2,
  [3872] = 2,
    ACTIONS(541), 6,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      sym_header_entity,
      aux_sym__blank_line_token1,
    ACTIONS(539), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_DOT_DOT_DOT,
      anon_sym_AT2,
  [3891] = 2,
    ACTIONS(545), 6,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      sym_header_entity,
      aux_sym__blank_line_token1,
    ACTIONS(543), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_DOT_DOT_DOT,
      anon_sym_AT2,
  [3910] = 2,
    ACTIONS(549), 6,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      sym_header_entity,
      aux_sym__blank_line_token1,
    ACTIONS(547), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_DOT_DOT_DOT,
      anon_sym_AT2,
  [3929] = 2,
    ACTIONS(553), 6,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      sym_header_entity,
      aux_sym__blank_line_token1,
    ACTIONS(551), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_DOT_DOT_DOT,
      anon_sym_AT2,
  [3948] = 2,
    ACTIONS(390), 6,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      sym_header_entity,
      aux_sym__blank_line_token1,
    ACTIONS(388), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_DOT_DOT_DOT,
      anon_sym_AT2,
  [3967] = 2,
    ACTIONS(557), 6,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      sym_header_entity,
      aux_sym__blank_line_token1,
    ACTIONS(555), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_DOT_DOT_DOT,
      anon_sym_AT2,
  [3986] = 2,
    ACTIONS(400), 6,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      sym_header_entity,
      aux_sym__blank_line_token1,
    ACTIONS(398), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_DOT_DOT_DOT,
      anon_sym_AT2,
  [4005] = 2,
    ACTIONS(411), 6,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      sym_header_entity,
      aux_sym__blank_line_token1,
    ACTIONS(409), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_DOT_DOT_DOT,
      anon_sym_AT2,
  [4024] = 2,
    ACTIONS(561), 6,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      sym_header_entity,
      aux_sym__blank_line_token1,
    ACTIONS(559), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_DOT_DOT_DOT,
      anon_sym_AT2,
  [4043] = 2,
    ACTIONS(565), 6,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      sym_header_entity,
      aux_sym__blank_line_token1,
    ACTIONS(563), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_DOT_DOT_DOT,
      anon_sym_AT2,
  [4062] = 2,
    ACTIONS(427), 6,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      sym_header_entity,
      aux_sym__blank_line_token1,
    ACTIONS(425), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_DOT_DOT_DOT,
      anon_sym_AT2,
  [4081] = 2,
    ACTIONS(351), 6,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      sym_header_entity,
      aux_sym__blank_line_token1,
    ACTIONS(349), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_DOT_DOT_DOT,
      anon_sym_AT2,
  [4100] = 2,
    ACTIONS(569), 6,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      sym_header_entity,
      aux_sym__blank_line_token1,
    ACTIONS(567), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_DOT_DOT_DOT,
      anon_sym_AT2,
  [4119] = 2,
    ACTIONS(573), 6,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      sym_header_entity,
      aux_sym__blank_line_token1,
    ACTIONS(571), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_DOT_DOT_DOT,
      anon_sym_AT2,
  [4138] = 2,
    ACTIONS(577), 6,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      sym_header_entity,
      aux_sym__blank_line_token1,
    ACTIONS(575), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_DOT_DOT_DOT,
      anon_sym_AT2,
  [4157] = 2,
    ACTIONS(557), 6,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      sym_header_entity,
      aux_sym__blank_line_token1,
    ACTIONS(555), 7,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [4175] = 2,
    ACTIONS(561), 6,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      sym_header_entity,
      aux_sym__blank_line_token1,
    ACTIONS(559), 7,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [4193] = 2,
    ACTIONS(549), 6,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      sym_header_entity,
      aux_sym__blank_line_token1,
    ACTIONS(547), 7,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [4211] = 2,
    ACTIONS(545), 6,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      sym_header_entity,
      aux_sym__blank_line_token1,
    ACTIONS(543), 7,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [4229] = 2,
    ACTIONS(581), 6,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      sym_header_entity,
      aux_sym__blank_line_token1,
    ACTIONS(579), 7,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [4247] = 2,
    ACTIONS(553), 6,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      sym_header_entity,
      aux_sym__blank_line_token1,
    ACTIONS(551), 7,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [4265] = 2,
    ACTIONS(537), 6,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      sym_method,
      sym_header_entity,
      aux_sym__blank_line_token1,
    ACTIONS(535), 7,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [4283] = 2,
    ACTIONS(351), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      aux_sym__blank_line_token1,
    ACTIONS(349), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [4300] = 2,
    ACTIONS(390), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      aux_sym__blank_line_token1,
    ACTIONS(388), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [4317] = 2,
    ACTIONS(585), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      aux_sym__blank_line_token1,
    ACTIONS(583), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [4334] = 2,
    ACTIONS(589), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      aux_sym__blank_line_token1,
    ACTIONS(587), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [4351] = 2,
    ACTIONS(593), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      aux_sym__blank_line_token1,
    ACTIONS(591), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [4368] = 2,
    ACTIONS(597), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      aux_sym__blank_line_token1,
    ACTIONS(595), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [4385] = 2,
    ACTIONS(601), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      aux_sym__blank_line_token1,
    ACTIONS(599), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [4402] = 2,
    ACTIONS(411), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      aux_sym__blank_line_token1,
    ACTIONS(409), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [4419] = 2,
    ACTIONS(605), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      aux_sym__blank_line_token1,
    ACTIONS(603), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [4436] = 2,
    ACTIONS(355), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      aux_sym__blank_line_token1,
    ACTIONS(353), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [4453] = 2,
    ACTIONS(609), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      aux_sym__blank_line_token1,
    ACTIONS(607), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [4470] = 2,
    ACTIONS(573), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      aux_sym__blank_line_token1,
    ACTIONS(571), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [4487] = 2,
    ACTIONS(577), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      aux_sym__blank_line_token1,
    ACTIONS(575), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [4504] = 2,
    ACTIONS(400), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      aux_sym__blank_line_token1,
    ACTIONS(398), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [4521] = 2,
    ACTIONS(613), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      aux_sym__blank_line_token1,
    ACTIONS(611), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [4538] = 2,
    ACTIONS(617), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      aux_sym__blank_line_token1,
    ACTIONS(615), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [4555] = 2,
    ACTIONS(621), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      aux_sym__blank_line_token1,
    ACTIONS(619), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [4572] = 2,
    ACTIONS(625), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      aux_sym__blank_line_token1,
    ACTIONS(623), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [4589] = 2,
    ACTIONS(629), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      aux_sym__blank_line_token1,
    ACTIONS(627), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [4606] = 2,
    ACTIONS(427), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      aux_sym__blank_line_token1,
    ACTIONS(425), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [4623] = 2,
    ACTIONS(633), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      aux_sym__blank_line_token1,
    ACTIONS(631), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [4640] = 2,
    ACTIONS(476), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_PUNCTUATION_token1,
      aux_sym_COMMENT_PREFIX_token1,
      aux_sym__blank_line_token1,
    ACTIONS(474), 8,
      ts_builtin_sym_end,
      aux_sym_WS_token1,
      aux_sym_request_separator_token1,
      sym_method,
      aux_sym_http_version_token1,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LT,
      anon_sym_AT2,
  [4657] = 7,
    ACTIONS(635), 1,
      aux_sym_WORD_CHAR_token1,
    ACTIONS(639), 1,
      aux_sym_NL_token1,
    ACTIONS(641), 1,
      aux_sym__var_comment_token1,
    ACTIONS(643), 1,
      anon_sym_LBRACE_LBRACE,
    STATE(239), 1,
      sym_value,
    ACTIONS(637), 2,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
    STATE(160), 2,
      sym_variable,
      aux_sym_value_repeat1,
  [4681] = 7,
    ACTIONS(635), 1,
      aux_sym_WORD_CHAR_token1,
    ACTIONS(643), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(645), 1,
      aux_sym_NL_token1,
    ACTIONS(647), 1,
      aux_sym__var_comment_token1,
    STATE(252), 1,
      sym_value,
    ACTIONS(637), 2,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
    STATE(160), 2,
      sym_variable,
      aux_sym_value_repeat1,
  [4705] = 7,
    ACTIONS(635), 1,
      aux_sym_WORD_CHAR_token1,
    ACTIONS(643), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(649), 1,
      aux_sym_NL_token1,
    ACTIONS(651), 1,
      aux_sym__var_comment_token1,
    STATE(245), 1,
      sym_value,
    ACTIONS(637), 2,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
    STATE(160), 2,
      sym_variable,
      aux_sym_value_repeat1,
  [4729] = 7,
    ACTIONS(635), 1,
      aux_sym_WORD_CHAR_token1,
    ACTIONS(643), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(653), 1,
      aux_sym_NL_token1,
    ACTIONS(655), 1,
      aux_sym__var_comment_token1,
    STATE(229), 1,
      sym_value,
    ACTIONS(637), 2,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
    STATE(160), 2,
      sym_variable,
      aux_sym_value_repeat1,
  [4753] = 7,
    ACTIONS(635), 1,
      aux_sym_WORD_CHAR_token1,
    ACTIONS(643), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(657), 1,
      aux_sym_NL_token1,
    ACTIONS(659), 1,
      aux_sym__var_comment_token1,
    STATE(265), 1,
      sym_value,
    ACTIONS(637), 2,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
    STATE(160), 2,
      sym_variable,
      aux_sym_value_repeat1,
  [4777] = 6,
    ACTIONS(663), 1,
      aux_sym_PUNCTUATION_token1,
    ACTIONS(665), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(667), 1,
      anon_sym_LBRACE_PERCENT,
    ACTIONS(661), 2,
      aux_sym_WORD_CHAR_token1,
      aux_sym_path_token1,
    STATE(155), 2,
      sym_variable,
      aux_sym_path_repeat1,
    STATE(288), 2,
      sym_script,
      sym_path,
  [4799] = 6,
    ACTIONS(663), 1,
      aux_sym_PUNCTUATION_token1,
    ACTIONS(665), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(667), 1,
      anon_sym_LBRACE_PERCENT,
    ACTIONS(661), 2,
      aux_sym_WORD_CHAR_token1,
      aux_sym_path_token1,
    STATE(155), 2,
      sym_variable,
      aux_sym_path_repeat1,
    STATE(238), 2,
      sym_script,
      sym_path,
  [4821] = 6,
    ACTIONS(671), 1,
      aux_sym_PUNCTUATION_token1,
    ACTIONS(673), 1,
      aux_sym_WS_token1,
    ACTIONS(675), 1,
      aux_sym_NL_token1,
    ACTIONS(677), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(669), 2,
      aux_sym_WORD_CHAR_token1,
      aux_sym_path_token1,
    STATE(145), 2,
      sym_variable,
      aux_sym_path_repeat1,
  [4842] = 6,
    ACTIONS(637), 1,
      aux_sym_PUNCTUATION_token1,
    ACTIONS(643), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(679), 1,
      aux_sym_NL_token1,
    STATE(275), 1,
      sym_value,
    ACTIONS(635), 2,
      aux_sym_WORD_CHAR_token1,
      aux_sym_WS_token1,
    STATE(160), 2,
      sym_variable,
      aux_sym_value_repeat1,
  [4863] = 6,
    ACTIONS(637), 1,
      aux_sym_PUNCTUATION_token1,
    ACTIONS(643), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(681), 1,
      aux_sym_NL_token1,
    STATE(279), 1,
      sym_value,
    ACTIONS(635), 2,
      aux_sym_WORD_CHAR_token1,
      aux_sym_WS_token1,
    STATE(160), 2,
      sym_variable,
      aux_sym_value_repeat1,
  [4884] = 6,
    ACTIONS(635), 1,
      aux_sym_WORD_CHAR_token1,
    ACTIONS(643), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(683), 1,
      aux_sym__var_comment_token1,
    STATE(284), 1,
      sym_value,
    ACTIONS(637), 2,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
    STATE(160), 2,
      sym_variable,
      aux_sym_value_repeat1,
  [4905] = 7,
    ACTIONS(643), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(685), 1,
      aux_sym_WORD_CHAR_token1,
    ACTIONS(687), 1,
      aux_sym_PUNCTUATION_token1,
    ACTIONS(689), 1,
      aux_sym_WS_token1,
    ACTIONS(692), 1,
      aux_sym_NL_token1,
    STATE(198), 1,
      aux_sym_target_url_repeat1,
    STATE(158), 2,
      aux_sym__target_url_line,
      sym_variable,
  [4928] = 6,
    ACTIONS(637), 1,
      aux_sym_PUNCTUATION_token1,
    ACTIONS(643), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(695), 1,
      aux_sym_NL_token1,
    STATE(266), 1,
      sym_value,
    ACTIONS(635), 2,
      aux_sym_WORD_CHAR_token1,
      aux_sym_WS_token1,
    STATE(160), 2,
      sym_variable,
      aux_sym_value_repeat1,
  [4949] = 6,
    ACTIONS(637), 1,
      aux_sym_PUNCTUATION_token1,
    ACTIONS(643), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(657), 1,
      aux_sym_NL_token1,
    STATE(265), 1,
      sym_value,
    ACTIONS(635), 2,
      aux_sym_WORD_CHAR_token1,
      aux_sym_WS_token1,
    STATE(160), 2,
      sym_variable,
      aux_sym_value_repeat1,
  [4970] = 6,
    ACTIONS(635), 1,
      aux_sym_WORD_CHAR_token1,
    ACTIONS(643), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(697), 1,
      aux_sym__var_comment_token1,
    STATE(273), 1,
      sym_value,
    ACTIONS(637), 2,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
    STATE(160), 2,
      sym_variable,
      aux_sym_value_repeat1,
  [4991] = 6,
    ACTIONS(635), 1,
      aux_sym_WORD_CHAR_token1,
    ACTIONS(643), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(699), 1,
      aux_sym__var_comment_token1,
    STATE(257), 1,
      sym_value,
    ACTIONS(637), 2,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
    STATE(160), 2,
      sym_variable,
      aux_sym_value_repeat1,
  [5012] = 6,
    ACTIONS(704), 1,
      aux_sym_PUNCTUATION_token1,
    ACTIONS(707), 1,
      aux_sym_WS_token1,
    ACTIONS(709), 1,
      aux_sym_NL_token1,
    ACTIONS(711), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(701), 2,
      aux_sym_WORD_CHAR_token1,
      aux_sym_path_token1,
    STATE(145), 2,
      sym_variable,
      aux_sym_path_repeat1,
  [5033] = 6,
    ACTIONS(635), 1,
      aux_sym_WORD_CHAR_token1,
    ACTIONS(643), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(714), 1,
      aux_sym__var_comment_token1,
    STATE(233), 1,
      sym_value,
    ACTIONS(637), 2,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
    STATE(160), 2,
      sym_variable,
      aux_sym_value_repeat1,
  [5054] = 6,
    ACTIONS(635), 1,
      aux_sym_WORD_CHAR_token1,
    ACTIONS(643), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(716), 1,
      aux_sym__var_comment_token1,
    STATE(258), 1,
      sym_value,
    ACTIONS(637), 2,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
    STATE(160), 2,
      sym_variable,
      aux_sym_value_repeat1,
  [5075] = 6,
    ACTIONS(637), 1,
      aux_sym_PUNCTUATION_token1,
    ACTIONS(643), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(645), 1,
      aux_sym_NL_token1,
    STATE(252), 1,
      sym_value,
    ACTIONS(635), 2,
      aux_sym_WORD_CHAR_token1,
      aux_sym_WS_token1,
    STATE(160), 2,
      sym_variable,
      aux_sym_value_repeat1,
  [5096] = 6,
    ACTIONS(635), 1,
      aux_sym_WORD_CHAR_token1,
    ACTIONS(643), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(718), 1,
      aux_sym__var_comment_token1,
    STATE(276), 1,
      sym_value,
    ACTIONS(637), 2,
      aux_sym_PUNCTUATION_token1,
      aux_sym_WS_token1,
    STATE(160), 2,
      sym_variable,
      aux_sym_value_repeat1,
  [5117] = 5,
    ACTIONS(677), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(722), 1,
      aux_sym_PUNCTUATION_token1,
    STATE(203), 1,
      sym_path,
    ACTIONS(720), 2,
      aux_sym_WORD_CHAR_token1,
      aux_sym_path_token1,
    STATE(136), 2,
      sym_variable,
      aux_sym_path_repeat1,
  [5135] = 5,
    ACTIONS(677), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(722), 1,
      aux_sym_PUNCTUATION_token1,
    STATE(208), 1,
      sym_path,
    ACTIONS(720), 2,
      aux_sym_WORD_CHAR_token1,
      aux_sym_path_token1,
    STATE(136), 2,
      sym_variable,
      aux_sym_path_repeat1,
  [5153] = 5,
    ACTIONS(637), 1,
      aux_sym_PUNCTUATION_token1,
    ACTIONS(643), 1,
      anon_sym_LBRACE_LBRACE,
    STATE(274), 1,
      sym_value,
    ACTIONS(635), 2,
      aux_sym_WORD_CHAR_token1,
      aux_sym_WS_token1,
    STATE(160), 2,
      sym_variable,
      aux_sym_value_repeat1,
  [5171] = 5,
    ACTIONS(727), 1,
      aux_sym_PUNCTUATION_token1,
    ACTIONS(730), 1,
      aux_sym_NL_token1,
    ACTIONS(732), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(724), 2,
      aux_sym_WORD_CHAR_token1,
      aux_sym_WS_token1,
    STATE(153), 2,
      sym_variable,
      aux_sym_value_repeat1,
  [5189] = 5,
    ACTIONS(637), 1,
      aux_sym_PUNCTUATION_token1,
    ACTIONS(643), 1,
      anon_sym_LBRACE_LBRACE,
    STATE(244), 1,
      sym_value,
    ACTIONS(635), 2,
      aux_sym_WORD_CHAR_token1,
      aux_sym_WS_token1,
    STATE(160), 2,
      sym_variable,
      aux_sym_value_repeat1,
  [5207] = 5,
    ACTIONS(665), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(675), 1,
      aux_sym_pre_request_script_token1,
    ACTIONS(737), 1,
      aux_sym_PUNCTUATION_token1,
    ACTIONS(735), 2,
      aux_sym_WORD_CHAR_token1,
      aux_sym_path_token1,
    STATE(156), 2,
      sym_variable,
      aux_sym_path_repeat1,
  [5225] = 5,
    ACTIONS(709), 1,
      aux_sym_pre_request_script_token1,
    ACTIONS(742), 1,
      aux_sym_PUNCTUATION_token1,
    ACTIONS(745), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(739), 2,
      aux_sym_WORD_CHAR_token1,
      aux_sym_path_token1,
    STATE(156), 2,
      sym_variable,
      aux_sym_path_repeat1,
  [5243] = 5,
    ACTIONS(637), 1,
      aux_sym_PUNCTUATION_token1,
    ACTIONS(643), 1,
      anon_sym_LBRACE_LBRACE,
    STATE(277), 1,
      sym_value,
    ACTIONS(635), 2,
      aux_sym_WORD_CHAR_token1,
      aux_sym_WS_token1,
    STATE(160), 2,
      sym_variable,
      aux_sym_value_repeat1,
  [5261] = 5,
    ACTIONS(751), 1,
      aux_sym_PUNCTUATION_token1,
    ACTIONS(754), 1,
      aux_sym_NL_token1,
    ACTIONS(756), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(748), 2,
      aux_sym_WORD_CHAR_token1,
      aux_sym_WS_token1,
    STATE(158), 2,
      aux_sym__target_url_line,
      sym_variable,
  [5279] = 5,
    ACTIONS(637), 1,
      aux_sym_PUNCTUATION_token1,
    ACTIONS(643), 1,
      anon_sym_LBRACE_LBRACE,
    STATE(263), 1,
      sym_value,
    ACTIONS(635), 2,
      aux_sym_WORD_CHAR_token1,
      aux_sym_WS_token1,
    STATE(160), 2,
      sym_variable,
      aux_sym_value_repeat1,
  [5297] = 5,
    ACTIONS(643), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(761), 1,
      aux_sym_PUNCTUATION_token1,
    ACTIONS(763), 1,
      aux_sym_NL_token1,
    ACTIONS(759), 2,
      aux_sym_WORD_CHAR_token1,
      aux_sym_WS_token1,
    STATE(153), 2,
      sym_variable,
      aux_sym_value_repeat1,
  [5315] = 5,
    ACTIONS(677), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(722), 1,
      aux_sym_PUNCTUATION_token1,
    STATE(206), 1,
      sym_path,
    ACTIONS(720), 2,
      aux_sym_WORD_CHAR_token1,
      aux_sym_path_token1,
    STATE(136), 2,
      sym_variable,
      aux_sym_path_repeat1,
  [5333] = 5,
    ACTIONS(637), 1,
      aux_sym_PUNCTUATION_token1,
    ACTIONS(643), 1,
      anon_sym_LBRACE_LBRACE,
    STATE(257), 1,
      sym_value,
    ACTIONS(635), 2,
      aux_sym_WORD_CHAR_token1,
      aux_sym_WS_token1,
    STATE(160), 2,
      sym_variable,
      aux_sym_value_repeat1,
  [5351] = 6,
    ACTIONS(643), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(685), 1,
      aux_sym_WORD_CHAR_token1,
    ACTIONS(687), 1,
      aux_sym_PUNCTUATION_token1,
    ACTIONS(765), 1,
      aux_sym_WS_token1,
    ACTIONS(768), 1,
      aux_sym_NL_token1,
    STATE(158), 2,
      aux_sym__target_url_line,
      sym_variable,
  [5371] = 5,
    ACTIONS(5), 1,
      aux_sym_PUNCTUATION_token1,
    ACTIONS(643), 1,
      anon_sym_LBRACE_LBRACE,
    STATE(213), 1,
      sym_target_url,
    ACTIONS(770), 2,
      aux_sym_WORD_CHAR_token1,
      aux_sym_WS_token1,
    STATE(140), 2,
      aux_sym__target_url_line,
      sym_variable,
  [5389] = 5,
    ACTIONS(637), 1,
      aux_sym_PUNCTUATION_token1,
    ACTIONS(643), 1,
      anon_sym_LBRACE_LBRACE,
    STATE(231), 1,
      sym_value,
    ACTIONS(635), 2,
      aux_sym_WORD_CHAR_token1,
      aux_sym_WS_token1,
    STATE(160), 2,
      sym_variable,
      aux_sym_value_repeat1,
  [5407] = 5,
    ACTIONS(663), 1,
      aux_sym_PUNCTUATION_token1,
    ACTIONS(665), 1,
      anon_sym_LBRACE_LBRACE,
    STATE(242), 1,
      sym_path,
    ACTIONS(661), 2,
      aux_sym_WORD_CHAR_token1,
      aux_sym_path_token1,
    STATE(155), 2,
      sym_variable,
      aux_sym_path_repeat1,
  [5425] = 2,
    ACTIONS(774), 2,
      aux_sym_PUNCTUATION_token1,
      aux_sym_NL_token1,
    ACTIONS(772), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_WS_token1,
      anon_sym_LBRACE_LBRACE,
      aux_sym_path_token1,
  [5436] = 2,
    ACTIONS(778), 2,
      aux_sym_PUNCTUATION_token1,
      aux_sym_NL_token1,
    ACTIONS(776), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_WS_token1,
      anon_sym_LBRACE_LBRACE,
      aux_sym_path_token1,
  [5447] = 4,
    ACTIONS(643), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(782), 1,
      aux_sym_PUNCTUATION_token1,
    ACTIONS(780), 2,
      aux_sym_WORD_CHAR_token1,
      aux_sym_WS_token1,
    STATE(163), 2,
      aux_sym__target_url_line,
      sym_variable,
  [5462] = 3,
    ACTIONS(788), 1,
      aux_sym__blank_line_token1,
    ACTIONS(786), 2,
      aux_sym_PUNCTUATION_token1,
      aux_sym_NL_token1,
    ACTIONS(784), 3,
      aux_sym_WORD_CHAR_token1,
      aux_sym_WS_token1,
      anon_sym_LBRACE_LBRACE,
  [5475] = 2,
    ACTIONS(792), 2,
      aux_sym_PUNCTUATION_token1,
      aux_sym_NL_token1,
    ACTIONS(790), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_WS_token1,
      anon_sym_LBRACE_LBRACE,
      aux_sym_path_token1,
  [5486] = 2,
    ACTIONS(796), 2,
      aux_sym_PUNCTUATION_token1,
      aux_sym_NL_token1,
    ACTIONS(794), 4,
      aux_sym_WORD_CHAR_token1,
      aux_sym_WS_token1,
      anon_sym_LBRACE_LBRACE,
      aux_sym_path_token1,
  [5497] = 2,
    ACTIONS(778), 2,
      aux_sym_PUNCTUATION_token1,
      aux_sym_pre_request_script_token1,
    ACTIONS(776), 3,
      aux_sym_WORD_CHAR_token1,
      anon_sym_LBRACE_LBRACE,
      aux_sym_path_token1,
  [5507] = 2,
    ACTIONS(792), 2,
      aux_sym_PUNCTUATION_token1,
      aux_sym_NL_token1,
    ACTIONS(790), 3,
      aux_sym_WORD_CHAR_token1,
      aux_sym_WS_token1,
      anon_sym_LBRACE_LBRACE,
  [5517] = 2,
    ACTIONS(796), 2,
      aux_sym_PUNCTUATION_token1,
      aux_sym_pre_request_script_token1,
    ACTIONS(794), 3,
      aux_sym_WORD_CHAR_token1,
      anon_sym_LBRACE_LBRACE,
      aux_sym_path_token1,
  [5527] = 2,
    ACTIONS(774), 2,
      aux_sym_PUNCTUATION_token1,
      aux_sym_pre_request_script_token1,
    ACTIONS(772), 3,
      aux_sym_WORD_CHAR_token1,
      anon_sym_LBRACE_LBRACE,
      aux_sym_path_token1,
  [5537] = 2,
    ACTIONS(796), 2,
      aux_sym_PUNCTUATION_token1,
      aux_sym_NL_token1,
    ACTIONS(794), 3,
      aux_sym_WORD_CHAR_token1,
      aux_sym_WS_token1,
      anon_sym_LBRACE_LBRACE,
  [5547] = 2,
    ACTIONS(792), 2,
      aux_sym_PUNCTUATION_token1,
      aux_sym_pre_request_script_token1,
    ACTIONS(790), 3,
      aux_sym_WORD_CHAR_token1,
      anon_sym_LBRACE_LBRACE,
      aux_sym_path_token1,
  [5557] = 2,
    ACTIONS(778), 2,
      aux_sym_PUNCTUATION_token1,
      aux_sym_NL_token1,
    ACTIONS(776), 3,
      aux_sym_WORD_CHAR_token1,
      aux_sym_WS_token1,
      anon_sym_LBRACE_LBRACE,
  [5567] = 2,
    ACTIONS(774), 2,
      aux_sym_PUNCTUATION_token1,
      aux_sym_NL_token1,
    ACTIONS(772), 3,
      aux_sym_WORD_CHAR_token1,
      aux_sym_WS_token1,
      anon_sym_LBRACE_LBRACE,
  [5577] = 2,
    ACTIONS(800), 1,
      aux_sym_NL_token1,
    ACTIONS(798), 2,
      aux_sym_WS_token1,
      anon_sym_EQ,
  [5585] = 2,
    ACTIONS(804), 1,
      aux_sym_NL_token1,
    ACTIONS(802), 2,
      aux_sym_WS_token1,
      anon_sym_EQ,
  [5593] = 3,
    ACTIONS(341), 1,
      aux_sym__raw_body_token1,
    ACTIONS(806), 1,
      aux_sym_COMMENT_PREFIX_token1,
    STATE(67), 1,
      sym__raw_body,
  [5603] = 3,
    ACTIONS(808), 1,
      aux_sym_WS_token1,
    ACTIONS(810), 1,
      aux_sym_NL_token1,
    STATE(184), 1,
      aux_sym_target_url_repeat1,
  [5613] = 3,
    ACTIONS(813), 1,
      aux_sym_httpyac_script_token1,
    ACTIONS(816), 1,
      anon_sym_RBRACE_RBRACE2,
    STATE(185), 1,
      aux_sym_httpyac_script_repeat1,
  [5623] = 3,
    ACTIONS(309), 1,
      aux_sym__raw_body_token1,
    ACTIONS(818), 1,
      aux_sym_COMMENT_PREFIX_token1,
    STATE(58), 1,
      sym__raw_body,
  [5633] = 3,
    ACTIONS(341), 1,
      aux_sym__raw_body_token1,
    ACTIONS(806), 1,
      aux_sym_COMMENT_PREFIX_token1,
    STATE(69), 1,
      sym__raw_body,
  [5643] = 3,
    ACTIONS(820), 1,
      aux_sym_LINE_TAIL_token1,
    ACTIONS(823), 1,
      anon_sym_PERCENT_RBRACE,
    STATE(188), 1,
      aux_sym_script_repeat1,
  [5653] = 3,
    ACTIONS(825), 1,
      aux_sym_WS_token1,
    ACTIONS(827), 1,
      aux_sym_NL_token1,
    ACTIONS(829), 1,
      sym_identifier,
  [5663] = 3,
    ACTIONS(831), 1,
      aux_sym_httpyac_script_token1,
    ACTIONS(833), 1,
      anon_sym_RBRACE_RBRACE2,
    STATE(193), 1,
      aux_sym_httpyac_script_repeat1,
  [5673] = 3,
    ACTIONS(835), 1,
      aux_sym_httpyac_script_token1,
    ACTIONS(837), 1,
      anon_sym_RBRACE_RBRACE2,
    STATE(185), 1,
      aux_sym_httpyac_script_repeat1,
  [5683] = 3,
    ACTIONS(839), 1,
      aux_sym_httpyac_script_token1,
    ACTIONS(841), 1,
      anon_sym_RBRACE_RBRACE2,
    STATE(191), 1,
      aux_sym_httpyac_script_repeat1,
  [5693] = 3,
    ACTIONS(835), 1,
      aux_sym_httpyac_script_token1,
    ACTIONS(843), 1,
      anon_sym_RBRACE_RBRACE2,
    STATE(185), 1,
      aux_sym_httpyac_script_repeat1,
  [5703] = 2,
    ACTIONS(847), 1,
      aux_sym_NL_token1,
    ACTIONS(845), 2,
      aux_sym_WS_token1,
      anon_sym_EQ,
  [5711] = 3,
    ACTIONS(849), 1,
      aux_sym_LINE_TAIL_token1,
    ACTIONS(851), 1,
      anon_sym_PERCENT_RBRACE,
    STATE(188), 1,
      aux_sym_script_repeat1,
  [5721] = 3,
    ACTIONS(853), 1,
      aux_sym_LINE_TAIL_token1,
    ACTIONS(855), 1,
      anon_sym_PERCENT_RBRACE,
    STATE(195), 1,
      aux_sym_script_repeat1,
  [5731] = 2,
    ACTIONS(859), 1,
      aux_sym_NL_token1,
    ACTIONS(857), 2,
      aux_sym_WS_token1,
      anon_sym_EQ,
  [5739] = 3,
    ACTIONS(861), 1,
      aux_sym_WS_token1,
    ACTIONS(863), 1,
      aux_sym_NL_token1,
    STATE(184), 1,
      aux_sym_target_url_repeat1,
  [5749] = 3,
    ACTIONS(341), 1,
      aux_sym__raw_body_token1,
    ACTIONS(806), 1,
      aux_sym_COMMENT_PREFIX_token1,
    STATE(72), 1,
      sym__raw_body,
  [5759] = 2,
    ACTIONS(866), 1,
      aux_sym_WS_token1,
    ACTIONS(868), 1,
      anon_sym_RBRACE_RBRACE,
  [5766] = 2,
    ACTIONS(870), 1,
      aux_sym_WS_token1,
    ACTIONS(872), 1,
      anon_sym_RBRACE_RBRACE,
  [5773] = 2,
    ACTIONS(874), 1,
      aux_sym_WS_token1,
    ACTIONS(876), 1,
      anon_sym_RBRACE_RBRACE,
  [5780] = 1,
    ACTIONS(878), 2,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
  [5785] = 2,
    ACTIONS(15), 1,
      aux_sym_http_version_token1,
    STATE(267), 1,
      sym_http_version,
  [5792] = 2,
    ACTIONS(880), 1,
      aux_sym_LINE_TAIL_token1,
    ACTIONS(882), 1,
      anon_sym_AT,
  [5799] = 1,
    ACTIONS(884), 2,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
  [5804] = 2,
    ACTIONS(886), 1,
      aux_sym_WS_token1,
    ACTIONS(888), 1,
      anon_sym_RBRACE_RBRACE,
  [5811] = 1,
    ACTIONS(890), 2,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
  [5816] = 2,
    ACTIONS(892), 1,
      aux_sym_WS_token1,
    ACTIONS(894), 1,
      anon_sym_EQ,
  [5823] = 2,
    ACTIONS(896), 1,
      aux_sym_WS_token1,
    ACTIONS(898), 1,
      anon_sym_RBRACE_RBRACE,
  [5830] = 2,
    ACTIONS(900), 1,
      aux_sym_WS_token1,
    ACTIONS(902), 1,
      anon_sym_RBRACE_RBRACE,
  [5837] = 2,
    ACTIONS(904), 1,
      aux_sym_WS_token1,
    ACTIONS(906), 1,
      sym_identifier,
  [5844] = 2,
    ACTIONS(908), 1,
      aux_sym_WS_token1,
    ACTIONS(910), 1,
      aux_sym_NL_token1,
  [5851] = 2,
    ACTIONS(912), 1,
      aux_sym_LINE_TAIL_token1,
    ACTIONS(914), 1,
      anon_sym_AT,
  [5858] = 2,
    ACTIONS(916), 1,
      aux_sym_LINE_TAIL_token1,
    ACTIONS(918), 1,
      anon_sym_AT,
  [5865] = 2,
    ACTIONS(920), 1,
      aux_sym_WS_token1,
    ACTIONS(922), 1,
      anon_sym_COLON,
  [5872] = 2,
    ACTIONS(15), 1,
      aux_sym_http_version_token1,
    STATE(264), 1,
      sym_http_version,
  [5879] = 1,
    ACTIONS(924), 2,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
  [5884] = 2,
    ACTIONS(926), 1,
      aux_sym_WS_token1,
    ACTIONS(928), 1,
      anon_sym_COLON,
  [5891] = 2,
    ACTIONS(930), 1,
      anon_sym_AT,
    ACTIONS(932), 1,
      sym__not_comment,
  [5898] = 2,
    ACTIONS(934), 1,
      aux_sym_WS_token1,
    ACTIONS(936), 1,
      sym_identifier,
  [5905] = 2,
    ACTIONS(938), 1,
      aux_sym_WS_token1,
    ACTIONS(940), 1,
      anon_sym_AT2,
  [5912] = 2,
    ACTIONS(825), 1,
      aux_sym_WS_token1,
    ACTIONS(829), 1,
      sym_identifier,
  [5919] = 2,
    ACTIONS(942), 1,
      aux_sym_WS_token1,
    ACTIONS(944), 1,
      sym_identifier,
  [5926] = 2,
    ACTIONS(946), 1,
      aux_sym_WS_token1,
    ACTIONS(948), 1,
      aux_sym_NL_token1,
  [5933] = 2,
    ACTIONS(950), 1,
      aux_sym_NL_token1,
    ACTIONS(952), 1,
      sym_status_text,
  [5940] = 1,
    ACTIONS(954), 2,
      aux_sym_WS_token1,
      aux_sym_NL_token1,
  [5945] = 1,
    ACTIONS(956), 1,
      sym_identifier,
  [5949] = 1,
    ACTIONS(958), 1,
      aux_sym_NL_token1,
  [5953] = 1,
    ACTIONS(960), 1,
      aux_sym_NL_token1,
  [5957] = 1,
    ACTIONS(962), 1,
      aux_sym_NL_token1,
  [5961] = 1,
    ACTIONS(964), 1,
      sym_identifier,
  [5965] = 1,
    ACTIONS(966), 1,
      aux_sym_NL_token1,
  [5969] = 1,
    ACTIONS(968), 1,
      aux_sym_WS_token1,
  [5973] = 1,
    ACTIONS(970), 1,
      sym__not_comment,
  [5977] = 1,
    ACTIONS(972), 1,
      aux_sym_NL_token1,
  [5981] = 1,
    ACTIONS(974), 1,
      ts_builtin_sym_end,
  [5985] = 1,
    ACTIONS(976), 1,
      aux_sym_pre_request_script_token1,
  [5989] = 1,
    ACTIONS(978), 1,
      aux_sym_NL_token1,
  [5993] = 1,
    ACTIONS(980), 1,
      aux_sym_WS_token1,
  [5997] = 1,
    ACTIONS(982), 1,
      anon_sym_COLON,
  [6001] = 1,
    ACTIONS(984), 1,
      aux_sym_pre_request_script_token1,
  [6005] = 1,
    ACTIONS(986), 1,
      aux_sym_WS_token1,
  [6009] = 1,
    ACTIONS(988), 1,
      aux_sym_NL_token1,
  [6013] = 1,
    ACTIONS(990), 1,
      aux_sym_NL_token1,
  [6017] = 1,
    ACTIONS(992), 1,
      aux_sym_WS_token1,
  [6021] = 1,
    ACTIONS(994), 1,
      aux_sym_NL_token1,
  [6025] = 1,
    ACTIONS(996), 1,
      anon_sym_RBRACE_RBRACE,
  [6029] = 1,
    ACTIONS(998), 1,
      sym_identifier,
  [6033] = 1,
    ACTIONS(1000), 1,
      aux_sym_NL_token1,
  [6037] = 1,
    ACTIONS(1002), 1,
      sym_identifier,
  [6041] = 1,
    ACTIONS(1004), 1,
      aux_sym_NL_token1,
  [6045] = 1,
    ACTIONS(1006), 1,
      aux_sym_NL_token1,
  [6049] = 1,
    ACTIONS(1008), 1,
      anon_sym_RBRACE_RBRACE,
  [6053] = 1,
    ACTIONS(1010), 1,
      anon_sym_RBRACE_RBRACE,
  [6057] = 1,
    ACTIONS(1012), 1,
      aux_sym_NL_token1,
  [6061] = 1,
    ACTIONS(1014), 1,
      aux_sym_NL_token1,
  [6065] = 1,
    ACTIONS(1016), 1,
      aux_sym_NL_token1,
  [6069] = 1,
    ACTIONS(1018), 1,
      aux_sym__blank_line_token1,
  [6073] = 1,
    ACTIONS(1020), 1,
      aux_sym_pre_request_script_token1,
  [6077] = 1,
    ACTIONS(1022), 1,
      aux_sym_pre_request_script_token1,
  [6081] = 1,
    ACTIONS(1024), 1,
      sym__not_comment,
  [6085] = 1,
    ACTIONS(1026), 1,
      aux_sym_NL_token1,
  [6089] = 1,
    ACTIONS(1028), 1,
      aux_sym_NL_token1,
  [6093] = 1,
    ACTIONS(1030), 1,
      aux_sym_NL_token1,
  [6097] = 1,
    ACTIONS(1032), 1,
      aux_sym_NL_token1,
  [6101] = 1,
    ACTIONS(1034), 1,
      aux_sym_NL_token1,
  [6105] = 1,
    ACTIONS(1036), 1,
      sym_status_code,
  [6109] = 1,
    ACTIONS(1038), 1,
      aux_sym_WS_token1,
  [6113] = 1,
    ACTIONS(1040), 1,
      aux_sym_WS_token1,
  [6117] = 1,
    ACTIONS(1042), 1,
      anon_sym_RBRACE_RBRACE,
  [6121] = 1,
    ACTIONS(1044), 1,
      anon_sym_RBRACE_RBRACE,
  [6125] = 1,
    ACTIONS(1046), 1,
      aux_sym_NL_token1,
  [6129] = 1,
    ACTIONS(1048), 1,
      aux_sym_NL_token1,
  [6133] = 1,
    ACTIONS(1050), 1,
      aux_sym_NL_token1,
  [6137] = 1,
    ACTIONS(1052), 1,
      aux_sym_NL_token1,
  [6141] = 1,
    ACTIONS(1054), 1,
      aux_sym_NL_token1,
  [6145] = 1,
    ACTIONS(1056), 1,
      sym_identifier,
  [6149] = 1,
    ACTIONS(1058), 1,
      aux_sym_NL_token1,
  [6153] = 1,
    ACTIONS(1060), 1,
      sym_identifier,
  [6157] = 1,
    ACTIONS(1062), 1,
      aux_sym_NL_token1,
  [6161] = 1,
    ACTIONS(1064), 1,
      anon_sym_RBRACE_RBRACE,
  [6165] = 1,
    ACTIONS(1066), 1,
      aux_sym_NL_token1,
  [6169] = 1,
    ACTIONS(1068), 1,
      aux_sym_NL_token1,
  [6173] = 1,
    ACTIONS(1070), 1,
      anon_sym_COLON,
  [6177] = 1,
    ACTIONS(1072), 1,
      aux_sym_NL_token1,
  [6181] = 1,
    ACTIONS(1074), 1,
      sym_identifier,
  [6185] = 1,
    ACTIONS(1076), 1,
      aux_sym_pre_request_script_token1,
  [6189] = 1,
    ACTIONS(1078), 1,
      sym_identifier,
  [6193] = 1,
    ACTIONS(1080), 1,
      aux_sym_multipart_form_data_token1,
  [6197] = 1,
    ACTIONS(1082), 1,
      anon_sym_EQ,
  [6201] = 1,
    ACTIONS(1084), 1,
      sym_identifier,
  [6205] = 1,
    ACTIONS(1086), 1,
      aux_sym_WS_token1,
  [6209] = 1,
    ACTIONS(1088), 1,
      aux_sym_WS_token1,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(2)] = 0,
  [SMALL_STATE(3)] = 76,
  [SMALL_STATE(4)] = 152,
  [SMALL_STATE(5)] = 228,
  [SMALL_STATE(6)] = 304,
  [SMALL_STATE(7)] = 380,
  [SMALL_STATE(8)] = 456,
  [SMALL_STATE(9)] = 532,
  [SMALL_STATE(10)] = 608,
  [SMALL_STATE(11)] = 684,
  [SMALL_STATE(12)] = 760,
  [SMALL_STATE(13)] = 836,
  [SMALL_STATE(14)] = 912,
  [SMALL_STATE(15)] = 980,
  [SMALL_STATE(16)] = 1048,
  [SMALL_STATE(17)] = 1116,
  [SMALL_STATE(18)] = 1184,
  [SMALL_STATE(19)] = 1252,
  [SMALL_STATE(20)] = 1320,
  [SMALL_STATE(21)] = 1388,
  [SMALL_STATE(22)] = 1456,
  [SMALL_STATE(23)] = 1524,
  [SMALL_STATE(24)] = 1592,
  [SMALL_STATE(25)] = 1660,
  [SMALL_STATE(26)] = 1728,
  [SMALL_STATE(27)] = 1796,
  [SMALL_STATE(28)] = 1870,
  [SMALL_STATE(29)] = 1944,
  [SMALL_STATE(30)] = 1993,
  [SMALL_STATE(31)] = 2042,
  [SMALL_STATE(32)] = 2091,
  [SMALL_STATE(33)] = 2156,
  [SMALL_STATE(34)] = 2221,
  [SMALL_STATE(35)] = 2256,
  [SMALL_STATE(36)] = 2291,
  [SMALL_STATE(37)] = 2343,
  [SMALL_STATE(38)] = 2377,
  [SMALL_STATE(39)] = 2429,
  [SMALL_STATE(40)] = 2457,
  [SMALL_STATE(41)] = 2485,
  [SMALL_STATE(42)] = 2537,
  [SMALL_STATE(43)] = 2565,
  [SMALL_STATE(44)] = 2599,
  [SMALL_STATE(45)] = 2651,
  [SMALL_STATE(46)] = 2685,
  [SMALL_STATE(47)] = 2737,
  [SMALL_STATE(48)] = 2765,
  [SMALL_STATE(49)] = 2797,
  [SMALL_STATE(50)] = 2825,
  [SMALL_STATE(51)] = 2859,
  [SMALL_STATE(52)] = 2887,
  [SMALL_STATE(53)] = 2939,
  [SMALL_STATE(54)] = 2991,
  [SMALL_STATE(55)] = 3019,
  [SMALL_STATE(56)] = 3071,
  [SMALL_STATE(57)] = 3105,
  [SMALL_STATE(58)] = 3132,
  [SMALL_STATE(59)] = 3159,
  [SMALL_STATE(60)] = 3186,
  [SMALL_STATE(61)] = 3212,
  [SMALL_STATE(62)] = 3238,
  [SMALL_STATE(63)] = 3264,
  [SMALL_STATE(64)] = 3290,
  [SMALL_STATE(65)] = 3316,
  [SMALL_STATE(66)] = 3342,
  [SMALL_STATE(67)] = 3368,
  [SMALL_STATE(68)] = 3394,
  [SMALL_STATE(69)] = 3420,
  [SMALL_STATE(70)] = 3446,
  [SMALL_STATE(71)] = 3472,
  [SMALL_STATE(72)] = 3498,
  [SMALL_STATE(73)] = 3524,
  [SMALL_STATE(74)] = 3550,
  [SMALL_STATE(75)] = 3594,
  [SMALL_STATE(76)] = 3620,
  [SMALL_STATE(77)] = 3646,
  [SMALL_STATE(78)] = 3672,
  [SMALL_STATE(79)] = 3706,
  [SMALL_STATE(80)] = 3740,
  [SMALL_STATE(81)] = 3774,
  [SMALL_STATE(82)] = 3808,
  [SMALL_STATE(83)] = 3834,
  [SMALL_STATE(84)] = 3853,
  [SMALL_STATE(85)] = 3872,
  [SMALL_STATE(86)] = 3891,
  [SMALL_STATE(87)] = 3910,
  [SMALL_STATE(88)] = 3929,
  [SMALL_STATE(89)] = 3948,
  [SMALL_STATE(90)] = 3967,
  [SMALL_STATE(91)] = 3986,
  [SMALL_STATE(92)] = 4005,
  [SMALL_STATE(93)] = 4024,
  [SMALL_STATE(94)] = 4043,
  [SMALL_STATE(95)] = 4062,
  [SMALL_STATE(96)] = 4081,
  [SMALL_STATE(97)] = 4100,
  [SMALL_STATE(98)] = 4119,
  [SMALL_STATE(99)] = 4138,
  [SMALL_STATE(100)] = 4157,
  [SMALL_STATE(101)] = 4175,
  [SMALL_STATE(102)] = 4193,
  [SMALL_STATE(103)] = 4211,
  [SMALL_STATE(104)] = 4229,
  [SMALL_STATE(105)] = 4247,
  [SMALL_STATE(106)] = 4265,
  [SMALL_STATE(107)] = 4283,
  [SMALL_STATE(108)] = 4300,
  [SMALL_STATE(109)] = 4317,
  [SMALL_STATE(110)] = 4334,
  [SMALL_STATE(111)] = 4351,
  [SMALL_STATE(112)] = 4368,
  [SMALL_STATE(113)] = 4385,
  [SMALL_STATE(114)] = 4402,
  [SMALL_STATE(115)] = 4419,
  [SMALL_STATE(116)] = 4436,
  [SMALL_STATE(117)] = 4453,
  [SMALL_STATE(118)] = 4470,
  [SMALL_STATE(119)] = 4487,
  [SMALL_STATE(120)] = 4504,
  [SMALL_STATE(121)] = 4521,
  [SMALL_STATE(122)] = 4538,
  [SMALL_STATE(123)] = 4555,
  [SMALL_STATE(124)] = 4572,
  [SMALL_STATE(125)] = 4589,
  [SMALL_STATE(126)] = 4606,
  [SMALL_STATE(127)] = 4623,
  [SMALL_STATE(128)] = 4640,
  [SMALL_STATE(129)] = 4657,
  [SMALL_STATE(130)] = 4681,
  [SMALL_STATE(131)] = 4705,
  [SMALL_STATE(132)] = 4729,
  [SMALL_STATE(133)] = 4753,
  [SMALL_STATE(134)] = 4777,
  [SMALL_STATE(135)] = 4799,
  [SMALL_STATE(136)] = 4821,
  [SMALL_STATE(137)] = 4842,
  [SMALL_STATE(138)] = 4863,
  [SMALL_STATE(139)] = 4884,
  [SMALL_STATE(140)] = 4905,
  [SMALL_STATE(141)] = 4928,
  [SMALL_STATE(142)] = 4949,
  [SMALL_STATE(143)] = 4970,
  [SMALL_STATE(144)] = 4991,
  [SMALL_STATE(145)] = 5012,
  [SMALL_STATE(146)] = 5033,
  [SMALL_STATE(147)] = 5054,
  [SMALL_STATE(148)] = 5075,
  [SMALL_STATE(149)] = 5096,
  [SMALL_STATE(150)] = 5117,
  [SMALL_STATE(151)] = 5135,
  [SMALL_STATE(152)] = 5153,
  [SMALL_STATE(153)] = 5171,
  [SMALL_STATE(154)] = 5189,
  [SMALL_STATE(155)] = 5207,
  [SMALL_STATE(156)] = 5225,
  [SMALL_STATE(157)] = 5243,
  [SMALL_STATE(158)] = 5261,
  [SMALL_STATE(159)] = 5279,
  [SMALL_STATE(160)] = 5297,
  [SMALL_STATE(161)] = 5315,
  [SMALL_STATE(162)] = 5333,
  [SMALL_STATE(163)] = 5351,
  [SMALL_STATE(164)] = 5371,
  [SMALL_STATE(165)] = 5389,
  [SMALL_STATE(166)] = 5407,
  [SMALL_STATE(167)] = 5425,
  [SMALL_STATE(168)] = 5436,
  [SMALL_STATE(169)] = 5447,
  [SMALL_STATE(170)] = 5462,
  [SMALL_STATE(171)] = 5475,
  [SMALL_STATE(172)] = 5486,
  [SMALL_STATE(173)] = 5497,
  [SMALL_STATE(174)] = 5507,
  [SMALL_STATE(175)] = 5517,
  [SMALL_STATE(176)] = 5527,
  [SMALL_STATE(177)] = 5537,
  [SMALL_STATE(178)] = 5547,
  [SMALL_STATE(179)] = 5557,
  [SMALL_STATE(180)] = 5567,
  [SMALL_STATE(181)] = 5577,
  [SMALL_STATE(182)] = 5585,
  [SMALL_STATE(183)] = 5593,
  [SMALL_STATE(184)] = 5603,
  [SMALL_STATE(185)] = 5613,
  [SMALL_STATE(186)] = 5623,
  [SMALL_STATE(187)] = 5633,
  [SMALL_STATE(188)] = 5643,
  [SMALL_STATE(189)] = 5653,
  [SMALL_STATE(190)] = 5663,
  [SMALL_STATE(191)] = 5673,
  [SMALL_STATE(192)] = 5683,
  [SMALL_STATE(193)] = 5693,
  [SMALL_STATE(194)] = 5703,
  [SMALL_STATE(195)] = 5711,
  [SMALL_STATE(196)] = 5721,
  [SMALL_STATE(197)] = 5731,
  [SMALL_STATE(198)] = 5739,
  [SMALL_STATE(199)] = 5749,
  [SMALL_STATE(200)] = 5759,
  [SMALL_STATE(201)] = 5766,
  [SMALL_STATE(202)] = 5773,
  [SMALL_STATE(203)] = 5780,
  [SMALL_STATE(204)] = 5785,
  [SMALL_STATE(205)] = 5792,
  [SMALL_STATE(206)] = 5799,
  [SMALL_STATE(207)] = 5804,
  [SMALL_STATE(208)] = 5811,
  [SMALL_STATE(209)] = 5816,
  [SMALL_STATE(210)] = 5823,
  [SMALL_STATE(211)] = 5830,
  [SMALL_STATE(212)] = 5837,
  [SMALL_STATE(213)] = 5844,
  [SMALL_STATE(214)] = 5851,
  [SMALL_STATE(215)] = 5858,
  [SMALL_STATE(216)] = 5865,
  [SMALL_STATE(217)] = 5872,
  [SMALL_STATE(218)] = 5879,
  [SMALL_STATE(219)] = 5884,
  [SMALL_STATE(220)] = 5891,
  [SMALL_STATE(221)] = 5898,
  [SMALL_STATE(222)] = 5905,
  [SMALL_STATE(223)] = 5912,
  [SMALL_STATE(224)] = 5919,
  [SMALL_STATE(225)] = 5926,
  [SMALL_STATE(226)] = 5933,
  [SMALL_STATE(227)] = 5940,
  [SMALL_STATE(228)] = 5945,
  [SMALL_STATE(229)] = 5949,
  [SMALL_STATE(230)] = 5953,
  [SMALL_STATE(231)] = 5957,
  [SMALL_STATE(232)] = 5961,
  [SMALL_STATE(233)] = 5965,
  [SMALL_STATE(234)] = 5969,
  [SMALL_STATE(235)] = 5973,
  [SMALL_STATE(236)] = 5977,
  [SMALL_STATE(237)] = 5981,
  [SMALL_STATE(238)] = 5985,
  [SMALL_STATE(239)] = 5989,
  [SMALL_STATE(240)] = 5993,
  [SMALL_STATE(241)] = 5997,
  [SMALL_STATE(242)] = 6001,
  [SMALL_STATE(243)] = 6005,
  [SMALL_STATE(244)] = 6009,
  [SMALL_STATE(245)] = 6013,
  [SMALL_STATE(246)] = 6017,
  [SMALL_STATE(247)] = 6021,
  [SMALL_STATE(248)] = 6025,
  [SMALL_STATE(249)] = 6029,
  [SMALL_STATE(250)] = 6033,
  [SMALL_STATE(251)] = 6037,
  [SMALL_STATE(252)] = 6041,
  [SMALL_STATE(253)] = 6045,
  [SMALL_STATE(254)] = 6049,
  [SMALL_STATE(255)] = 6053,
  [SMALL_STATE(256)] = 6057,
  [SMALL_STATE(257)] = 6061,
  [SMALL_STATE(258)] = 6065,
  [SMALL_STATE(259)] = 6069,
  [SMALL_STATE(260)] = 6073,
  [SMALL_STATE(261)] = 6077,
  [SMALL_STATE(262)] = 6081,
  [SMALL_STATE(263)] = 6085,
  [SMALL_STATE(264)] = 6089,
  [SMALL_STATE(265)] = 6093,
  [SMALL_STATE(266)] = 6097,
  [SMALL_STATE(267)] = 6101,
  [SMALL_STATE(268)] = 6105,
  [SMALL_STATE(269)] = 6109,
  [SMALL_STATE(270)] = 6113,
  [SMALL_STATE(271)] = 6117,
  [SMALL_STATE(272)] = 6121,
  [SMALL_STATE(273)] = 6125,
  [SMALL_STATE(274)] = 6129,
  [SMALL_STATE(275)] = 6133,
  [SMALL_STATE(276)] = 6137,
  [SMALL_STATE(277)] = 6141,
  [SMALL_STATE(278)] = 6145,
  [SMALL_STATE(279)] = 6149,
  [SMALL_STATE(280)] = 6153,
  [SMALL_STATE(281)] = 6157,
  [SMALL_STATE(282)] = 6161,
  [SMALL_STATE(283)] = 6165,
  [SMALL_STATE(284)] = 6169,
  [SMALL_STATE(285)] = 6173,
  [SMALL_STATE(286)] = 6177,
  [SMALL_STATE(287)] = 6181,
  [SMALL_STATE(288)] = 6185,
  [SMALL_STATE(289)] = 6189,
  [SMALL_STATE(290)] = 6193,
  [SMALL_STATE(291)] = 6197,
  [SMALL_STATE(292)] = 6201,
  [SMALL_STATE(293)] = 6205,
  [SMALL_STATE(294)] = 6209,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_document, 0, 0, 0),
  [5] = {.entry = {.count = 1, .reusable = false}}, SHIFT(140),
  [7] = {.entry = {.count = 1, .reusable = true}}, SHIFT(170),
  [9] = {.entry = {.count = 1, .reusable = false}}, SHIFT(215),
  [11] = {.entry = {.count = 1, .reusable = true}}, SHIFT(131),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(246),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(218),
  [17] = {.entry = {.count = 1, .reusable = true}}, SHIFT(189),
  [19] = {.entry = {.count = 1, .reusable = true}}, SHIFT(240),
  [21] = {.entry = {.count = 1, .reusable = true}}, SHIFT(228),
  [23] = {.entry = {.count = 1, .reusable = false}}, SHIFT(33),
  [25] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 4, 0, 11),
  [27] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 4, 0, 11),
  [29] = {.entry = {.count = 1, .reusable = false}}, SHIFT(259),
  [31] = {.entry = {.count = 1, .reusable = false}}, SHIFT(19),
  [33] = {.entry = {.count = 1, .reusable = false}}, SHIFT(220),
  [35] = {.entry = {.count = 1, .reusable = false}}, SHIFT(243),
  [37] = {.entry = {.count = 1, .reusable = true}}, SHIFT(270),
  [39] = {.entry = {.count = 1, .reusable = true}}, SHIFT(199),
  [41] = {.entry = {.count = 1, .reusable = true}}, SHIFT(183),
  [43] = {.entry = {.count = 1, .reusable = true}}, SHIFT(186),
  [45] = {.entry = {.count = 1, .reusable = false}}, SHIFT(222),
  [47] = {.entry = {.count = 1, .reusable = true}}, SHIFT(290),
  [49] = {.entry = {.count = 1, .reusable = false}}, SHIFT(37),
  [51] = {.entry = {.count = 1, .reusable = false}}, SHIFT(43),
  [53] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 6, 0, 20),
  [55] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 6, 0, 20),
  [57] = {.entry = {.count = 1, .reusable = false}}, SHIFT(14),
  [59] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_response, 6, 0, 0),
  [61] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_response, 6, 0, 0),
  [63] = {.entry = {.count = 1, .reusable = false}}, SHIFT(18),
  [65] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 3, 0, 6),
  [67] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 3, 0, 6),
  [69] = {.entry = {.count = 1, .reusable = false}}, SHIFT(26),
  [71] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 6, 0, 22),
  [73] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 6, 0, 22),
  [75] = {.entry = {.count = 1, .reusable = false}}, SHIFT(20),
  [77] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 7, 0, 27),
  [79] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 7, 0, 27),
  [81] = {.entry = {.count = 1, .reusable = false}}, SHIFT(21),
  [83] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_response, 7, 0, 30),
  [85] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_response, 7, 0, 30),
  [87] = {.entry = {.count = 1, .reusable = false}}, SHIFT(22),
  [89] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_response, 7, 0, 0),
  [91] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_response, 7, 0, 0),
  [93] = {.entry = {.count = 1, .reusable = false}}, SHIFT(15),
  [95] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 8, 0, 35),
  [97] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 8, 0, 35),
  [99] = {.entry = {.count = 1, .reusable = false}}, SHIFT(23),
  [101] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 5, 0, 14),
  [103] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 5, 0, 14),
  [105] = {.entry = {.count = 1, .reusable = false}}, SHIFT(25),
  [107] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 5, 0, 15),
  [109] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 5, 0, 15),
  [111] = {.entry = {.count = 1, .reusable = false}}, SHIFT(17),
  [113] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_response, 8, 0, 40),
  [115] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_response, 8, 0, 40),
  [117] = {.entry = {.count = 1, .reusable = false}}, SHIFT(24),
  [119] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 7, 0, 36),
  [121] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 7, 0, 36),
  [123] = {.entry = {.count = 1, .reusable = false}}, SHIFT(16),
  [125] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_response, 8, 0, 46),
  [127] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_response, 8, 0, 46),
  [129] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym___body_repeat2, 2, 0, 24),
  [131] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym___body_repeat2, 2, 0, 24),
  [133] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym___body_repeat2, 2, 0, 24), SHIFT_REPEAT(16),
  [136] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym___body_repeat2, 2, 0, 24), SHIFT_REPEAT(220),
  [139] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym___body_repeat2, 2, 0, 24), SHIFT_REPEAT(243),
  [142] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym___body_repeat2, 2, 0, 24), SHIFT_REPEAT(270),
  [145] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym___body_repeat2, 2, 0, 24), SHIFT_REPEAT(199),
  [148] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym___body_repeat2, 2, 0, 24), SHIFT_REPEAT(183),
  [151] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym___body_repeat2, 2, 0, 24), SHIFT_REPEAT(186),
  [154] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym___body_repeat2, 2, 0, 24), SHIFT_REPEAT(222),
  [157] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym___body_repeat2, 2, 0, 24), SHIFT_REPEAT(290),
  [160] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym___body_repeat2, 2, 0, 24), SHIFT_REPEAT(37),
  [163] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 6, 0, 31),
  [165] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 6, 0, 31),
  [167] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_response, 7, 0, 38),
  [169] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_response, 7, 0, 38),
  [171] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 5, 0, 25),
  [173] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 5, 0, 25),
  [175] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 7, 0, 41),
  [177] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 7, 0, 41),
  [179] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 8, 0, 44),
  [181] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 8, 0, 44),
  [183] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_response, 8, 0, 45),
  [185] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_response, 8, 0, 45),
  [187] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 9, 0, 49),
  [189] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 9, 0, 49),
  [191] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_response, 9, 0, 50),
  [193] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_response, 9, 0, 50),
  [195] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 6, 0, 28),
  [197] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 6, 0, 28),
  [199] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 4, 0, 18),
  [201] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 4, 0, 18),
  [203] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_document, 1, 0, 0),
  [205] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0),
  [207] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(140),
  [210] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(170),
  [213] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(215),
  [216] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(131),
  [219] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(246),
  [222] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(218),
  [225] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(189),
  [228] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(240),
  [231] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(228),
  [234] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(33),
  [237] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_multipart_form_data_repeat1, 2, 0, 0),
  [239] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_multipart_form_data_repeat1, 2, 0, 0),
  [241] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_multipart_form_data_repeat1, 2, 0, 0), SHIFT_REPEAT(205),
  [244] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_multipart_form_data_repeat1, 2, 0, 0), SHIFT_REPEAT(29),
  [247] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_multipart_form_data_repeat1, 2, 0, 0), SHIFT_REPEAT(222),
  [250] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_multipart_form_data_repeat1, 2, 0, 0), SHIFT_REPEAT(29),
  [253] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_multipart_form_data, 3, 0, 0),
  [255] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_multipart_form_data, 3, 0, 0),
  [257] = {.entry = {.count = 1, .reusable = false}}, SHIFT(205),
  [259] = {.entry = {.count = 1, .reusable = true}}, SHIFT(29),
  [261] = {.entry = {.count = 1, .reusable = false}}, SHIFT(29),
  [263] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_multipart_form_data, 2, 0, 0),
  [265] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_multipart_form_data, 2, 0, 0),
  [267] = {.entry = {.count = 1, .reusable = true}}, SHIFT(30),
  [269] = {.entry = {.count = 1, .reusable = false}}, SHIFT(30),
  [271] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_section, 1, 0, 0),
  [273] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__section_content, 1, 0, 0),
  [275] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym__section_content, 1, 0, 0), SHIFT(140),
  [278] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym__section_content, 1, 0, 0), SHIFT(170),
  [281] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym__section_content, 1, 0, 0), SHIFT(215),
  [284] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym__section_content, 1, 0, 0), SHIFT(246),
  [287] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym__section_content, 1, 0, 0), SHIFT(218),
  [290] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym__section_content, 1, 0, 0), SHIFT(189),
  [293] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym__section_content, 1, 0, 0), SHIFT(240),
  [296] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym__section_content, 1, 0, 0), SHIFT(228),
  [299] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym__section_content, 1, 0, 0), SHIFT(33),
  [302] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__raw_body, 1, 0, 0),
  [304] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__raw_body, 1, 0, 0),
  [306] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym__raw_body, 1, 0, 0), SHIFT(262),
  [309] = {.entry = {.count = 1, .reusable = false}}, SHIFT(34),
  [311] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__raw_body, 2, 0, 0),
  [313] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__raw_body, 2, 0, 0),
  [315] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym__raw_body, 2, 0, 0), SHIFT(262),
  [318] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 2, 0, 6),
  [320] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 2, 0, 6),
  [322] = {.entry = {.count = 1, .reusable = true}}, SHIFT(259),
  [324] = {.entry = {.count = 1, .reusable = false}}, SHIFT(214),
  [326] = {.entry = {.count = 1, .reusable = true}}, SHIFT(250),
  [328] = {.entry = {.count = 1, .reusable = true}}, SHIFT(249),
  [330] = {.entry = {.count = 1, .reusable = false}}, SHIFT(216),
  [332] = {.entry = {.count = 1, .reusable = false}}, SHIFT(5),
  [334] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_raw_body, 1, 0, 0),
  [336] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_raw_body, 1, 0, 0),
  [338] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym_raw_body, 1, 0, 0), SHIFT(235),
  [341] = {.entry = {.count = 1, .reusable = false}}, SHIFT(45),
  [343] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 4, 0, 14),
  [345] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 4, 0, 14),
  [347] = {.entry = {.count = 1, .reusable = false}}, SHIFT(11),
  [349] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__var_comment, 4, 0, 12),
  [351] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__var_comment, 4, 0, 12),
  [353] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__var_comment, 7, 0, 34),
  [355] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__var_comment, 7, 0, 34),
  [357] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 5, 0, 20),
  [359] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 5, 0, 20),
  [361] = {.entry = {.count = 1, .reusable = false}}, SHIFT(3),
  [363] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym___body_repeat1, 2, 0, 0),
  [365] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym___body_repeat1, 2, 0, 0),
  [367] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym___body_repeat1, 2, 0, 0), SHIFT_REPEAT(259),
  [370] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym___body_repeat1, 2, 0, 0), SHIFT_REPEAT(43),
  [373] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 6, 0, 27),
  [375] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 6, 0, 27),
  [377] = {.entry = {.count = 1, .reusable = false}}, SHIFT(7),
  [379] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym__raw_body, 1, 0, 0), SHIFT(235),
  [382] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 3, 0, 11),
  [384] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 3, 0, 11),
  [386] = {.entry = {.count = 1, .reusable = false}}, SHIFT(2),
  [388] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__var_comment, 6, 0, 26),
  [390] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__var_comment, 6, 0, 26),
  [392] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_graphql_body, 1, 0, 0),
  [394] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_graphql_body, 1, 0, 0),
  [396] = {.entry = {.count = 1, .reusable = true}}, SHIFT(187),
  [398] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_comment, 1, 0, 0),
  [400] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_comment, 1, 0, 0),
  [402] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_raw_body, 2, 0, 0),
  [404] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_raw_body, 2, 0, 0),
  [406] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym_raw_body, 2, 0, 0), SHIFT(235),
  [409] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_comment, 1, 0, 1),
  [411] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_comment, 1, 0, 1),
  [413] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 4, 0, 15),
  [415] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 4, 0, 15),
  [417] = {.entry = {.count = 1, .reusable = false}}, SHIFT(12),
  [419] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 7, 0, 35),
  [421] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 7, 0, 35),
  [423] = {.entry = {.count = 1, .reusable = false}}, SHIFT(10),
  [425] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__plain_comment, 2, 0, 0),
  [427] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__plain_comment, 2, 0, 0),
  [429] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 5, 0, 22),
  [431] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 5, 0, 22),
  [433] = {.entry = {.count = 1, .reusable = false}}, SHIFT(6),
  [435] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym__raw_body, 2, 0, 0), SHIFT(235),
  [438] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__raw_body, 3, 0, 0),
  [440] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__raw_body, 3, 0, 0),
  [442] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_graphql_data, 2, 0, 0),
  [444] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_graphql_data, 2, 0, 0),
  [446] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_raw_body, 3, 0, 0),
  [448] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_raw_body, 3, 0, 0),
  [450] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_res_handler_script, 4, 0, 0),
  [452] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_res_handler_script, 4, 0, 0),
  [454] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_json_body, 2, 0, 0),
  [456] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_json_body, 2, 0, 0),
  [458] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_graphql_json_body, 2, 0, 0),
  [460] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_graphql_json_body, 2, 0, 0),
  [462] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_res_redirect, 4, 0, 33),
  [464] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_res_redirect, 4, 0, 33),
  [466] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym___body_repeat2, 1, 0, 17),
  [468] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym___body_repeat2, 1, 0, 17),
  [470] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_xml_body, 2, 0, 0),
  [472] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_xml_body, 2, 0, 0),
  [474] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__blank_line, 2, 0, 0),
  [476] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__blank_line, 2, 0, 0),
  [478] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_request_repeat1, 2, 0, 19),
  [480] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_request_repeat1, 2, 0, 19),
  [482] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_request_repeat1, 2, 0, 19), SHIFT_REPEAT(214),
  [485] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_request_repeat1, 2, 0, 19), SHIFT_REPEAT(250),
  [488] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_request_repeat1, 2, 0, 19), SHIFT_REPEAT(249),
  [491] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_request_repeat1, 2, 0, 19), SHIFT_REPEAT(216),
  [494] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym___body_repeat2, 1, 0, 16),
  [496] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym___body_repeat2, 1, 0, 16),
  [498] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__external_body, 2, 0, 0),
  [500] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__external_body, 2, 0, 0),
  [502] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_graphql_body, 2, 0, 0),
  [504] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_graphql_body, 2, 0, 0),
  [506] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_response, 7, 0, 40),
  [508] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_response, 7, 0, 40),
  [510] = {.entry = {.count = 1, .reusable = false}}, SHIFT(219),
  [512] = {.entry = {.count = 1, .reusable = false}}, SHIFT(13),
  [514] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_response, 6, 0, 30),
  [516] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_response, 6, 0, 30),
  [518] = {.entry = {.count = 1, .reusable = false}}, SHIFT(8),
  [520] = {.entry = {.count = 1, .reusable = false}}, SHIFT(9),
  [522] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_response, 5, 0, 0),
  [524] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_response, 5, 0, 0),
  [526] = {.entry = {.count = 1, .reusable = false}}, SHIFT(4),
  [528] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_response_repeat1, 2, 0, 39),
  [530] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_response_repeat1, 2, 0, 39),
  [532] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_response_repeat1, 2, 0, 39), SHIFT_REPEAT(219),
  [535] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header, 5, 0, 42),
  [537] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_header, 5, 0, 42),
  [539] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_request_repeat1, 1, 0, 10),
  [541] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_request_repeat1, 1, 0, 10),
  [543] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header, 4, 0, 32),
  [545] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_header, 4, 0, 32),
  [547] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header, 4, 0, 23),
  [549] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_header, 4, 0, 23),
  [551] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header, 5, 0, 23),
  [553] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_header, 5, 0, 23),
  [555] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header, 6, 0, 47),
  [557] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_header, 6, 0, 47),
  [559] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header, 3, 0, 23),
  [561] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_header, 3, 0, 23),
  [563] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header_injection, 3, 0, 8),
  [565] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_header_injection, 3, 0, 8),
  [567] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_request_repeat1, 1, 0, 9),
  [569] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_request_repeat1, 1, 0, 9),
  [571] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_httpyac_script, 4, 0, 0),
  [573] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_httpyac_script, 4, 0, 0),
  [575] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_httpyac_script, 5, 0, 0),
  [577] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_httpyac_script, 5, 0, 0),
  [579] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_response_repeat1, 1, 0, 9),
  [581] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_response_repeat1, 1, 0, 9),
  [583] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request_separator, 3, 0, 7),
  [585] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request_separator, 3, 0, 7),
  [587] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable_declaration, 7, 0, 37),
  [589] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_variable_declaration, 7, 0, 37),
  [591] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request_separator, 3, 0, 0),
  [593] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request_separator, 3, 0, 0),
  [595] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_section, 2, 0, 5),
  [597] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_section, 2, 0, 5),
  [599] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__section_content, 2, 0, 5),
  [601] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__section_content, 2, 0, 5),
  [603] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request_separator, 4, 0, 13),
  [605] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request_separator, 4, 0, 13),
  [607] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable_declaration, 6, 0, 29),
  [609] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_variable_declaration, 6, 0, 29),
  [611] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_section, 1, 0, 2),
  [613] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_section, 1, 0, 2),
  [615] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__section_content, 1, 0, 3),
  [617] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__section_content, 1, 0, 3),
  [619] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__section_content, 1, 0, 4),
  [621] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__section_content, 1, 0, 4),
  [623] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable_declaration, 5, 0, 21),
  [625] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_variable_declaration, 5, 0, 21),
  [627] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request_separator, 2, 0, 0),
  [629] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request_separator, 2, 0, 0),
  [631] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_pre_request_script, 4, 0, 0),
  [633] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_pre_request_script, 4, 0, 0),
  [635] = {.entry = {.count = 1, .reusable = true}}, SHIFT(160),
  [637] = {.entry = {.count = 1, .reusable = false}}, SHIFT(160),
  [639] = {.entry = {.count = 1, .reusable = false}}, SHIFT(93),
  [641] = {.entry = {.count = 1, .reusable = true}}, SHIFT(148),
  [643] = {.entry = {.count = 1, .reusable = true}}, SHIFT(223),
  [645] = {.entry = {.count = 1, .reusable = false}}, SHIFT(87),
  [647] = {.entry = {.count = 1, .reusable = true}}, SHIFT(138),
  [649] = {.entry = {.count = 1, .reusable = false}}, SHIFT(125),
  [651] = {.entry = {.count = 1, .reusable = true}}, SHIFT(137),
  [653] = {.entry = {.count = 1, .reusable = false}}, SHIFT(101),
  [655] = {.entry = {.count = 1, .reusable = true}}, SHIFT(142),
  [657] = {.entry = {.count = 1, .reusable = false}}, SHIFT(102),
  [659] = {.entry = {.count = 1, .reusable = true}}, SHIFT(141),
  [661] = {.entry = {.count = 1, .reusable = true}}, SHIFT(155),
  [663] = {.entry = {.count = 1, .reusable = false}}, SHIFT(155),
  [665] = {.entry = {.count = 1, .reusable = true}}, SHIFT(212),
  [667] = {.entry = {.count = 1, .reusable = true}}, SHIFT(283),
  [669] = {.entry = {.count = 1, .reusable = true}}, SHIFT(145),
  [671] = {.entry = {.count = 1, .reusable = false}}, SHIFT(145),
  [673] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path, 1, 0, 0),
  [675] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path, 1, 0, 0),
  [677] = {.entry = {.count = 1, .reusable = true}}, SHIFT(221),
  [679] = {.entry = {.count = 1, .reusable = false}}, SHIFT(111),
  [681] = {.entry = {.count = 1, .reusable = false}}, SHIFT(88),
  [683] = {.entry = {.count = 1, .reusable = true}}, SHIFT(165),
  [685] = {.entry = {.count = 1, .reusable = true}}, SHIFT(158),
  [687] = {.entry = {.count = 1, .reusable = false}}, SHIFT(158),
  [689] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym_target_url, 1, 0, 0), SHIFT(158),
  [692] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym_target_url, 1, 0, 0), SHIFT(269),
  [695] = {.entry = {.count = 1, .reusable = false}}, SHIFT(105),
  [697] = {.entry = {.count = 1, .reusable = true}}, SHIFT(152),
  [699] = {.entry = {.count = 1, .reusable = true}}, SHIFT(154),
  [701] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(145),
  [704] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(145),
  [707] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0),
  [709] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0),
  [711] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(221),
  [714] = {.entry = {.count = 1, .reusable = true}}, SHIFT(162),
  [716] = {.entry = {.count = 1, .reusable = true}}, SHIFT(159),
  [718] = {.entry = {.count = 1, .reusable = true}}, SHIFT(157),
  [720] = {.entry = {.count = 1, .reusable = true}}, SHIFT(136),
  [722] = {.entry = {.count = 1, .reusable = false}}, SHIFT(136),
  [724] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_value_repeat1, 2, 0, 0), SHIFT_REPEAT(153),
  [727] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_value_repeat1, 2, 0, 0), SHIFT_REPEAT(153),
  [730] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_value_repeat1, 2, 0, 0),
  [732] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_value_repeat1, 2, 0, 0), SHIFT_REPEAT(223),
  [735] = {.entry = {.count = 1, .reusable = true}}, SHIFT(156),
  [737] = {.entry = {.count = 1, .reusable = false}}, SHIFT(156),
  [739] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(156),
  [742] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(156),
  [745] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(212),
  [748] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__target_url_line, 2, 0, 0), SHIFT_REPEAT(158),
  [751] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym__target_url_line, 2, 0, 0), SHIFT_REPEAT(158),
  [754] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym__target_url_line, 2, 0, 0),
  [756] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__target_url_line, 2, 0, 0), SHIFT_REPEAT(223),
  [759] = {.entry = {.count = 1, .reusable = true}}, SHIFT(153),
  [761] = {.entry = {.count = 1, .reusable = false}}, SHIFT(153),
  [763] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_value, 1, 0, 0),
  [765] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_target_url_repeat1, 3, 0, 0), SHIFT(158),
  [768] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_target_url_repeat1, 3, 0, 0),
  [770] = {.entry = {.count = 1, .reusable = true}}, SHIFT(140),
  [772] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable, 4, 0, 8),
  [774] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_variable, 4, 0, 8),
  [776] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable, 3, 0, 8),
  [778] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_variable, 3, 0, 8),
  [780] = {.entry = {.count = 1, .reusable = true}}, SHIFT(163),
  [782] = {.entry = {.count = 1, .reusable = false}}, SHIFT(163),
  [784] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__target_url_line, 1, 0, 0),
  [786] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym__target_url_line, 1, 0, 0),
  [788] = {.entry = {.count = 1, .reusable = false}}, SHIFT(128),
  [790] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable, 5, 0, 12),
  [792] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_variable, 5, 0, 12),
  [794] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable, 4, 0, 12),
  [796] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_variable, 4, 0, 12),
  [798] = {.entry = {.count = 1, .reusable = true}}, SHIFT(139),
  [800] = {.entry = {.count = 1, .reusable = true}}, SHIFT(107),
  [802] = {.entry = {.count = 1, .reusable = true}}, SHIFT(143),
  [804] = {.entry = {.count = 1, .reusable = true}}, SHIFT(64),
  [806] = {.entry = {.count = 1, .reusable = true}}, SHIFT(235),
  [808] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_target_url_repeat1, 2, 0, 0),
  [810] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_target_url_repeat1, 2, 0, 0), SHIFT_REPEAT(269),
  [813] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_httpyac_script_repeat1, 2, 0, 0), SHIFT_REPEAT(185),
  [816] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_httpyac_script_repeat1, 2, 0, 0),
  [818] = {.entry = {.count = 1, .reusable = true}}, SHIFT(262),
  [820] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_script_repeat1, 2, 0, 0), SHIFT_REPEAT(188),
  [823] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_script_repeat1, 2, 0, 0),
  [825] = {.entry = {.count = 1, .reusable = false}}, SHIFT(251),
  [827] = {.entry = {.count = 1, .reusable = true}}, SHIFT(190),
  [829] = {.entry = {.count = 1, .reusable = false}}, SHIFT(211),
  [831] = {.entry = {.count = 1, .reusable = false}}, SHIFT(193),
  [833] = {.entry = {.count = 1, .reusable = true}}, SHIFT(281),
  [835] = {.entry = {.count = 1, .reusable = false}}, SHIFT(185),
  [837] = {.entry = {.count = 1, .reusable = true}}, SHIFT(256),
  [839] = {.entry = {.count = 1, .reusable = false}}, SHIFT(191),
  [841] = {.entry = {.count = 1, .reusable = true}}, SHIFT(253),
  [843] = {.entry = {.count = 1, .reusable = true}}, SHIFT(230),
  [845] = {.entry = {.count = 1, .reusable = true}}, SHIFT(147),
  [847] = {.entry = {.count = 1, .reusable = true}}, SHIFT(96),
  [849] = {.entry = {.count = 1, .reusable = false}}, SHIFT(188),
  [851] = {.entry = {.count = 1, .reusable = true}}, SHIFT(261),
  [853] = {.entry = {.count = 1, .reusable = false}}, SHIFT(195),
  [855] = {.entry = {.count = 1, .reusable = true}}, SHIFT(260),
  [857] = {.entry = {.count = 1, .reusable = true}}, SHIFT(149),
  [859] = {.entry = {.count = 1, .reusable = true}}, SHIFT(39),
  [861] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_target_url, 2, 0, 0),
  [863] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym_target_url, 2, 0, 0), SHIFT(269),
  [866] = {.entry = {.count = 1, .reusable = true}}, SHIFT(271),
  [868] = {.entry = {.count = 1, .reusable = true}}, SHIFT(168),
  [870] = {.entry = {.count = 1, .reusable = true}}, SHIFT(254),
  [872] = {.entry = {.count = 1, .reusable = true}}, SHIFT(173),
  [874] = {.entry = {.count = 1, .reusable = true}}, SHIFT(272),
  [876] = {.entry = {.count = 1, .reusable = true}}, SHIFT(172),
  [878] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_external_body, 4, 0, 43),
  [880] = {.entry = {.count = 1, .reusable = false}}, SHIFT(54),
  [882] = {.entry = {.count = 1, .reusable = true}}, SHIFT(292),
  [884] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_external_body, 3, 0, 33),
  [886] = {.entry = {.count = 1, .reusable = true}}, SHIFT(255),
  [888] = {.entry = {.count = 1, .reusable = true}}, SHIFT(175),
  [890] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_external_body, 5, 0, 48),
  [892] = {.entry = {.count = 1, .reusable = true}}, SHIFT(291),
  [894] = {.entry = {.count = 1, .reusable = true}}, SHIFT(146),
  [896] = {.entry = {.count = 1, .reusable = true}}, SHIFT(248),
  [898] = {.entry = {.count = 1, .reusable = true}}, SHIFT(177),
  [900] = {.entry = {.count = 1, .reusable = true}}, SHIFT(282),
  [902] = {.entry = {.count = 1, .reusable = true}}, SHIFT(179),
  [904] = {.entry = {.count = 1, .reusable = false}}, SHIFT(280),
  [906] = {.entry = {.count = 1, .reusable = false}}, SHIFT(201),
  [908] = {.entry = {.count = 1, .reusable = true}}, SHIFT(217),
  [910] = {.entry = {.count = 1, .reusable = true}}, SHIFT(38),
  [912] = {.entry = {.count = 1, .reusable = false}}, SHIFT(95),
  [914] = {.entry = {.count = 1, .reusable = true}}, SHIFT(278),
  [916] = {.entry = {.count = 1, .reusable = false}}, SHIFT(126),
  [918] = {.entry = {.count = 1, .reusable = true}}, SHIFT(232),
  [920] = {.entry = {.count = 1, .reusable = true}}, SHIFT(241),
  [922] = {.entry = {.count = 1, .reusable = true}}, SHIFT(129),
  [924] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_http_version, 1, 1, 0),
  [926] = {.entry = {.count = 1, .reusable = true}}, SHIFT(285),
  [928] = {.entry = {.count = 1, .reusable = true}}, SHIFT(132),
  [930] = {.entry = {.count = 1, .reusable = true}}, SHIFT(287),
  [932] = {.entry = {.count = 1, .reusable = true}}, SHIFT(50),
  [934] = {.entry = {.count = 1, .reusable = false}}, SHIFT(289),
  [936] = {.entry = {.count = 1, .reusable = false}}, SHIFT(200),
  [938] = {.entry = {.count = 1, .reusable = true}}, SHIFT(161),
  [940] = {.entry = {.count = 1, .reusable = true}}, SHIFT(224),
  [942] = {.entry = {.count = 1, .reusable = false}}, SHIFT(150),
  [944] = {.entry = {.count = 1, .reusable = false}}, SHIFT(294),
  [946] = {.entry = {.count = 1, .reusable = true}}, SHIFT(204),
  [948] = {.entry = {.count = 1, .reusable = true}}, SHIFT(36),
  [950] = {.entry = {.count = 1, .reusable = true}}, SHIFT(81),
  [952] = {.entry = {.count = 1, .reusable = true}}, SHIFT(247),
  [954] = {.entry = {.count = 1, .reusable = true}}, SHIFT(42),
  [956] = {.entry = {.count = 1, .reusable = true}}, SHIFT(209),
  [958] = {.entry = {.count = 1, .reusable = true}}, SHIFT(103),
  [960] = {.entry = {.count = 1, .reusable = true}}, SHIFT(119),
  [962] = {.entry = {.count = 1, .reusable = true}}, SHIFT(116),
  [964] = {.entry = {.count = 1, .reusable = true}}, SHIFT(181),
  [966] = {.entry = {.count = 1, .reusable = true}}, SHIFT(124),
  [968] = {.entry = {.count = 1, .reusable = true}}, SHIFT(268),
  [970] = {.entry = {.count = 1, .reusable = true}}, SHIFT(56),
  [972] = {.entry = {.count = 1, .reusable = true}}, SHIFT(94),
  [974] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
  [976] = {.entry = {.count = 1, .reusable = true}}, SHIFT(65),
  [978] = {.entry = {.count = 1, .reusable = true}}, SHIFT(86),
  [980] = {.entry = {.count = 1, .reusable = true}}, SHIFT(134),
  [982] = {.entry = {.count = 1, .reusable = true}}, SHIFT(130),
  [984] = {.entry = {.count = 1, .reusable = true}}, SHIFT(70),
  [986] = {.entry = {.count = 1, .reusable = true}}, SHIFT(135),
  [988] = {.entry = {.count = 1, .reusable = true}}, SHIFT(110),
  [990] = {.entry = {.count = 1, .reusable = true}}, SHIFT(109),
  [992] = {.entry = {.count = 1, .reusable = true}}, SHIFT(164),
  [994] = {.entry = {.count = 1, .reusable = true}}, SHIFT(80),
  [996] = {.entry = {.count = 1, .reusable = true}}, SHIFT(174),
  [998] = {.entry = {.count = 1, .reusable = true}}, SHIFT(236),
  [1000] = {.entry = {.count = 1, .reusable = true}}, SHIFT(192),
  [1002] = {.entry = {.count = 1, .reusable = true}}, SHIFT(210),
  [1004] = {.entry = {.count = 1, .reusable = true}}, SHIFT(83),
  [1006] = {.entry = {.count = 1, .reusable = true}}, SHIFT(98),
  [1008] = {.entry = {.count = 1, .reusable = true}}, SHIFT(176),
  [1010] = {.entry = {.count = 1, .reusable = true}}, SHIFT(178),
  [1012] = {.entry = {.count = 1, .reusable = true}}, SHIFT(99),
  [1014] = {.entry = {.count = 1, .reusable = true}}, SHIFT(117),
  [1016] = {.entry = {.count = 1, .reusable = true}}, SHIFT(89),
  [1018] = {.entry = {.count = 1, .reusable = true}}, SHIFT(73),
  [1020] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_script, 3, 0, 0),
  [1022] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_script, 4, 0, 0),
  [1024] = {.entry = {.count = 1, .reusable = true}}, SHIFT(35),
  [1026] = {.entry = {.count = 1, .reusable = true}}, SHIFT(84),
  [1028] = {.entry = {.count = 1, .reusable = true}}, SHIFT(44),
  [1030] = {.entry = {.count = 1, .reusable = true}}, SHIFT(106),
  [1032] = {.entry = {.count = 1, .reusable = true}}, SHIFT(100),
  [1034] = {.entry = {.count = 1, .reusable = true}}, SHIFT(52),
  [1036] = {.entry = {.count = 1, .reusable = true}}, SHIFT(293),
  [1038] = {.entry = {.count = 1, .reusable = true}}, SHIFT(169),
  [1040] = {.entry = {.count = 1, .reusable = true}}, SHIFT(166),
  [1042] = {.entry = {.count = 1, .reusable = true}}, SHIFT(167),
  [1044] = {.entry = {.count = 1, .reusable = true}}, SHIFT(171),
  [1046] = {.entry = {.count = 1, .reusable = true}}, SHIFT(66),
  [1048] = {.entry = {.count = 1, .reusable = true}}, SHIFT(68),
  [1050] = {.entry = {.count = 1, .reusable = true}}, SHIFT(115),
  [1052] = {.entry = {.count = 1, .reusable = true}}, SHIFT(47),
  [1054] = {.entry = {.count = 1, .reusable = true}}, SHIFT(40),
  [1056] = {.entry = {.count = 1, .reusable = true}}, SHIFT(194),
  [1058] = {.entry = {.count = 1, .reusable = true}}, SHIFT(90),
  [1060] = {.entry = {.count = 1, .reusable = true}}, SHIFT(207),
  [1062] = {.entry = {.count = 1, .reusable = true}}, SHIFT(118),
  [1064] = {.entry = {.count = 1, .reusable = true}}, SHIFT(180),
  [1066] = {.entry = {.count = 1, .reusable = true}}, SHIFT(196),
  [1068] = {.entry = {.count = 1, .reusable = true}}, SHIFT(108),
  [1070] = {.entry = {.count = 1, .reusable = true}}, SHIFT(133),
  [1072] = {.entry = {.count = 1, .reusable = true}}, SHIFT(76),
  [1074] = {.entry = {.count = 1, .reusable = true}}, SHIFT(182),
  [1076] = {.entry = {.count = 1, .reusable = true}}, SHIFT(127),
  [1078] = {.entry = {.count = 1, .reusable = true}}, SHIFT(202),
  [1080] = {.entry = {.count = 1, .reusable = true}}, SHIFT(31),
  [1082] = {.entry = {.count = 1, .reusable = true}}, SHIFT(144),
  [1084] = {.entry = {.count = 1, .reusable = true}}, SHIFT(197),
  [1086] = {.entry = {.count = 1, .reusable = true}}, SHIFT(226),
  [1088] = {.entry = {.count = 1, .reusable = true}}, SHIFT(151),
};

#ifdef __cplusplus
extern "C" {
#endif
#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_http(void) {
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
