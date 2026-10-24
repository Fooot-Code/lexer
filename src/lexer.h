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


/**
 * @brief Tokenizes each value from the lexer's input. 
 * TODO: Make this a proper tokenizer (take a file as input and return a file as output (?))
 * 
 * @param l Lexer struct instance.
 */
void lexerLoop(Lexer *l);


Lexer* createLexer(const char* input);



#endif