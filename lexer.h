#ifndef LEXER_H
#define LEXER_H

typedef enum {
    EOF,
    IDENTIFIER,
    INTEGER,
    STRING,
    CHAR,
    FLOAT,
    DOUBLE, 
    BOOL,
    LONG,
    SHORT,
    UNSIGNED,
    EQUALS,
    EQUAL_TO,
    GTE_TO,
    GT,
    LTE_TO,
    LT,
    NOT_EQUAL_TO,
    FUNCTION,
} TokenType;



#endif