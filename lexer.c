#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct SLexer {
    const char* input;
    size_t inputLen;
    size_t position;
    size_t readPosition;
    char ch;
} Lexer;

Lexer* createLexer(const char* input) {
    size_t inputLen = strlen(input); 

    Lexer* l = (Lexer*) malloc(sizeof(Lexer));
    if (l == NULL) return NULL;

    l->input = input;
    l->inputLen = inputLen;
    l->position = 0;
    l->readPosition = 1; 
    l->ch = input[0];

    return l;
}

void advance(Lexer* l) {
    if (l->readPosition >= l->inputLen) {
        l->ch = '\0'; // End of input (EOF)
    } else {
        l->ch = l->input[l->readPosition];
    }
    
    l->position = l->readPosition;
    l->readPosition++;
}

char peek(const Lexer* l) {
    if (l->readPosition >= l->inputLen) {
        return '\0'; // Return EOF marker if at or past input end
    }
    return l->input[l->readPosition];
}

int main() {
    Lexer* l = createLexer("Hello");

    const char* input = l->input;
    printf("Initial char: %c\n", l->ch);

    free(l);

    return 0;
}