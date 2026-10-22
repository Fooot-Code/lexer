#ifndef LEXER_H
#define LEXER_H

#include <stddef.h>

typedef struct {
    const char *input;
    size_t inputLen;
    size_t position;
    size_t readPosition;
    char ch;
} Lexer;

void advance(Lexer *l);
Lexer *createLexer(const char *input);
char peek(const Lexer *l);
void lexerLoop(Lexer *l);

#endif