#ifndef TOKENS_H
#define TOKENS_H

// Definitions
#define MAX_IDENT_LEN 256

// Token Types for language syntax
typedef enum {
    // Special Tokens
    TOKEN_EOF,
    TOKEN_UNKNOWN,

    // Identifiers and Literals
    TOKEN_IDENTIFIER, 
    TOKEN_INT_LITERAL, // 5478
    TOKEN_FLOAT_LITERAL, // 54.54
    TOKEN_STRING_LITERAL, // "foobar"
    TOKEN_CHAR_LITERAL, // 'c'

    // Type Keywords
    TOKEN_INTEGER, // integer
    TOKEN_STRING, // string
    TOKEN_CHARACTER, // charecter
    TOKEN_FLOAT, // float
    TOKEN_DOUBLE, // double
    TOKEN_BOOLEAN, // boolean
    TOKEN_LONG, // long
    TOKEN_SHORT, // short
    TOKEN_UNSIGNED, // unsigned

    // Command & Control Keywords
    TOKEN_PRINT, // print
    TOKEN_EQUALS, // equals
    TOKEN_ADD, // add
    TOKEN_TO, // to
    TOKEN_END, // end
    TOKEN_BEGINNING, // beginning
    TOKEN_IS, // is
    TOKEN_EQUAL, // equal to
    TOKEN_IF, // if
    TOKEN_ELSE, // else
    TOKEN_OR, // or
    TOKEN_AND, // and
    TOKEN_CHECK_ON, // check on
    TOKEN_DEFAULT, // default
    TOKEN_BREAK, // break
    TOKEN_TRUE, // true
    TOKEN_FALSE, // false

    // Operators and Punctuation
    TOKEN_ASSIGN,        // =
    TOKEN_GTE,           // >=
    TOKEN_LTE,           // <=
    TOKEN_GT,            // >
    TOKEN_LT,            // <
    TOKEN_PLUS,          // +
    TOKEN_MINUS,         // -
    TOKEN_STAR,          // *
    TOKEN_SLASH,         // /
    TOKEN_LBRACE,        // {
    TOKEN_RBRACE,        // }
    TOKEN_COLON,         // :
    TOKEN_COMMA          // ,
} TokenType;

// Token representation
typedef struct {
    TokenType type;
    const char* start;
    int length;        
    int line;         
} Token;

// Keywords mapping array size
#define COUNT 28

// Static lookup tables for keyword identifier matching
static const char* const keywords[COUNT] = {
    "print", "integer", "string", "character", "float", 
    "double", "boolean", "long", "short", "unsigned", 
    "equals", "add", "to", "end", "beginning", 
    "is", "equal", "if", "not", "else", 
    "OR", "AND", "check", "on", "default", 
    "break", "true", "false"
};

static const TokenType keywordsIdentifiers[COUNT] = {
    TOKEN_PRINT, TOKEN_INTEGER, TOKEN_STRING, TOKEN_CHARACTER, TOKEN_FLOAT,
    TOKEN_DOUBLE, TOKEN_BOOLEAN, TOKEN_LONG, TOKEN_SHORT, TOKEN_UNSIGNED,
    TOKEN_EQUALS, TOKEN_ADD, TOKEN_TO, TOKEN_END, TOKEN_BEGINNING,
    TOKEN_IS, TOKEN_EQUAL, TOKEN_IF, TOKEN_NOT_EQUAL, TOKEN_ELSE,
    TOKEN_OR, TOKEN_AND, TOKEN_CHECK, TOKEN_ON, TOKEN_DEFAULT,
    TOKEN_BREAK, TOKEN_TRUE, TOKEN_FALSE
};


#endif // LEXER_H