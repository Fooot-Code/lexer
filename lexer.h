#ifndef LEXER_H
#define LEXER_H

typedef enum {
    TOKEN_PRINT,
    TOKEN_UNKNOWN,
    TOKEN_EOF,        
    TOKEN_IDENTIFIER,
    TOKEN_INTEGER,
    TOKEN_STRING,
    TOKEN_CHAR,
    TOKEN_FLOAT,
    TOKEN_DOUBLE, 
    TOKEN_BOOL,
    TOKEN_LONG,
    TOKEN_SHORT,
    TOKEN_UNSIGNED,
    TOKEN_EQUALS,
    TOKEN_EQUAL_TO,
    TOKEN_GTE_TO,
    TOKEN_GT,
    TOKEN_LTE_TO,
    TOKEN_LT,
    TOKEN_NOT_EQUAL_TO,
    TOKEN_FUNCTION      
} TokenType;

char keywords[][20] = {
    "print"
};

TokenType keywordsIdentifyers[] = {
    TOKEN_PRINT
};

#endif 
