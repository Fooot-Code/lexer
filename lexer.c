#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "lexer.h" 
#include <ctype.h>
#define MAX_IDENT_LEN 256

typedef struct SLexer {
    const char* input;
    size_t inputLen;
    size_t position;
    size_t readPosition;
    char ch;
} Lexer;

void advance(Lexer* l) {
    if (l->readPosition >= l->inputLen) {
        l->ch = '\0';
    } else {
        l->ch = l->input[l->readPosition];
    }
    l->position = l->readPosition;
    l->readPosition++;
}

Lexer* createLexer(const char* input) {
    Lexer* l = (Lexer*) malloc(sizeof(Lexer));
    if (l == NULL) return NULL;

    l->input = input;
    l->inputLen = strlen(input);
    l->position = 0;
    l->readPosition = 0; // Start at 0 so advance reads the first char cleanly

    advance(l); // Read initial character

    return l;
}

char peek(const Lexer *l) {
    if (l->readPosition >= l->inputLen) {
        return '\0';
    }
    return l->input[l->readPosition];
}

TokenType caseOperator(Lexer *l) {
    char nextChar = peek(l);

    switch (l->ch) {
        // Equality & Assignment
        case '=': 
            if (nextChar == '=') {
                advance(l); // Consume the second '='
                return TOKEN_EQUAL;
            }
            return TOKEN_UNKNOWN;

        case '!':
            if (nextChar == '=') {
                advance(l); // Consume the '='
                return TOKEN_NOT_EQUAL;
            }
            return TOKEN_UNKNOWN;

        // Comparison Operators
        case '>':
            if (nextChar == '=') {
                advance(l); // Consume the '='
                return TOKEN_GTE;
            }
            return TOKEN_GT;

        case '<':
            if (nextChar == '=') {
                advance(l); // Consume the '='
                return TOKEN_LTE;
            }
            return TOKEN_LT;

        // Arithmetic Operators
        case '+':
            return TOKEN_PLUS;

        case '-':
            return TOKEN_MINUS;

        case '*':
            return TOKEN_STAR;

        case '/':
            return TOKEN_SLASH;

        // Punctuation & Structural Symbols
        case '{':
            return TOKEN_LBRACE;

        case '}':
            return TOKEN_RBRACE;

        case ':':
            return TOKEN_COLON;

        case ',':
            return TOKEN_COMMA;

        // End of File
        case '\0':
            return TOKEN_EOF;

        default:
            return TOKEN_UNKNOWN;
    }
}
TokenType caseIdentifier(Lexer *l) {
    // Allocate space for the word + null terminator
    char *wholeWord = (char*) malloc(sizeof(char) * (MAX_IDENT_LEN + 1));
    
    int i = 0;

    while (l->ch != '\0' && (isalnum(l->ch) || l->ch == '_')) {
        if (i < MAX_IDENT_LEN) {
            wholeWord[i++] = l->ch;
        }
        advance(l);
    }

    wholeWord[i] = '\0'; // Always null-terminate

    for (size_t i = 0; i < sizeof(keywords) / sizeof(keywords[0]); i++){
        if (strcmp(keywords[i], wholeWord) == 0) {
            free(wholeWord);
            return keywordsIdentifiers[i];
        }
    }

    free(wholeWord);
    return TOKEN_IDENTIFIER;

}

int caseNumber(Lexer* l) {
    return TOKEN_INTEGER;
}


void lexerLoop(Lexer* l) {
    while (l->ch != '\0') {
        TokenType token;

        if (l->ch != ' ' && (isalnum(l->ch) || l->ch == '_')) {
            token = caseIdentifier(l);

        } else if (isdigit(l->ch)) {
            token = caseNumber(l);
            
        } else {
            token = caseOperator(l);
        }

        
        printf("Token Type: %d\n", token);
        advance(l);
    }
}

int main() {
    char userInput[20];
    while (*userInput != 'q') {
        
        scanf("%s", userInput);
        Lexer* l = createLexer(userInput);

        lexerLoop(l);   
        free(l);
    }

    
    return 0;
}