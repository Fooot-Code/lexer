#ifndef LEXER_H 
#define LEXER_H

#include <stddef.h>

typedef struct SLexer {
    const char* input;
    size_t inputLen;
    size_t position;
    size_t readPosition;
    char ch;
} Lexer;

#endif 