#ifndef LEXER_H
#define LEXER_H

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
    TOKEN_KEYWORD_INTEGER,
    TOKEN_KEYWORD_STRING,
    TOKEN_KEYWORD_CHARACTER,
    TOKEN_KEYWORD_FLOAT,
    TOKEN_KEYWORD_DOUBLE,
    TOKEN_KEYWORD_BOOLEAN,
    TOKEN_KEYWORD_LONG,
    TOKEN_KEYWORD_SHORT,
    TOKEN_KEYWORD_UNSIGNED,

    // Command & Control Keywords
    TOKEN_KEYWORD_PRINT,
    TOKEN_KEYWORD_EQUALS,
    TOKEN_KEYWORD_ADD,
    TOKEN_KEYWORD_TO,
    TOKEN_KEYWORD_END,
    TOKEN_KEYWORD_BEGINNING,
    TOKEN_KEYWORD_IS,
    TOKEN_KEYWORD_EQUAL,
    TOKEN_KEYWORD_IF,
    TOKEN_KEYWORD_NOT,
    TOKEN_KEYWORD_ELSE,
    TOKEN_KEYWORD_OR,
    TOKEN_KEYWORD_AND,
    TOKEN_KEYWORD_CHECK,
    TOKEN_KEYWORD_ON,
    TOKEN_KEYWORD_DEFAULT,
    TOKEN_KEYWORD_BREAK,
    TOKEN_KEYWORD_TRUE,
    TOKEN_KEYWORD_FALSE,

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

// Lexer state tracking
typedef struct {
    const char* start;
    const char* current;
    int line;
} Lexer;

// Keywords mapping array size
#define KEYWORD_COUNT 28

// Static lookup tables for keyword identifier matching
static const char* const keywords[KEYWORD_COUNT] = {
    "print", "integer", "string", "character", "float", 
    "double", "boolean", "long", "short", "unsigned", 
    "equals", "add", "to", "end", "beginning", 
    "is", "equal", "if", "not", "else", 
    "OR", "AND", "check", "on", "default", 
    "break", "true", "false"
};

static const TokenType keywordsIdentifiers[KEYWORD_COUNT] = {
    TOKEN_KEYWORD_PRINT, TOKEN_KEYWORD_INTEGER, TOKEN_KEYWORD_STRING, TOKEN_KEYWORD_CHARACTER, TOKEN_KEYWORD_FLOAT,
    TOKEN_KEYWORD_DOUBLE, TOKEN_KEYWORD_BOOLEAN, TOKEN_KEYWORD_LONG, TOKEN_KEYWORD_SHORT, TOKEN_KEYWORD_UNSIGNED,
    TOKEN_KEYWORD_EQUALS, TOKEN_KEYWORD_ADD, TOKEN_KEYWORD_TO, TOKEN_KEYWORD_END, TOKEN_KEYWORD_BEGINNING,
    TOKEN_KEYWORD_IS, TOKEN_KEYWORD_EQUAL, TOKEN_KEYWORD_IF, TOKEN_KEYWORD_NOT, TOKEN_KEYWORD_ELSE,
    TOKEN_KEYWORD_OR, TOKEN_KEYWORD_AND, TOKEN_KEYWORD_CHECK, TOKEN_KEYWORD_ON, TOKEN_KEYWORD_DEFAULT,
    TOKEN_KEYWORD_BREAK, TOKEN_KEYWORD_TRUE, TOKEN_KEYWORD_FALSE
};


#endif // LEXER_H