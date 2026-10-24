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
    TOKEN_INT_LITERAL,
    TOKEN_FLOAT_LITERAL,
    TOKEN_STRING_LITERAL,
    TOKEN_CHAR_LITERAL,

    // Type Keywords
    TOKEN_INTEGER,
    TOKEN_STRING,
    TOKEN_CHARACTER,
    TOKEN_FLOAT,
    TOKEN_DOUBLE,
    TOKEN_BOOLEAN,
    TOKEN_LONG,
    TOKEN_SHORT,
    TOKEN_UNSIGNED,

    // Command & Control Keywords
    TOKEN_PRINT,
    TOKEN_EQUALS,
    TOKEN_ADD,
    TOKEN_TO,
    TOKEN_END,
    TOKEN_BEGINNING,
    TOKEN_IS,
    TOKEN_EQUAL,
    TOKEN_IF,
    TOKEN_NOT_EQUAL,
    TOKEN_ELSE,
    TOKEN_OR,
    TOKEN_AND,
    TOKEN_CHECK,
    TOKEN_ON,
    TOKEN_DEFAULT,
    TOKEN_BREAK,
    TOKEN_TRUE,
    TOKEN_FALSE,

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