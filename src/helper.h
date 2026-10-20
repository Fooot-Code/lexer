#ifndef LEXER_HELPER_H  
#define LEXER_HELPER_H
#include "tokens.h"
#include "lexer.h"

void advance(Lexer* l);

Lexer* createLexer(const char* input);

TokenType caseOperator(Lexer *l);

TokenType caseIdentifier(Lexer *l);

int caseNumber(Lexer* l);


void lexerLoop(Lexer* l);


#endif 