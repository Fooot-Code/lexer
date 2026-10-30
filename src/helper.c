#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stddef.h>
#include <ctype.h>
#include "helper.h"
#include "tokens.h"
#include "lexer.h"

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

TokenType caseString(Lexer *l) {
    char quote = l->ch;
    TokenType token = quote == '\'' ? TOKEN_CHAR_LITERAL : TOKEN_STRING_LITERAL;

    advance(l); // Consume the opening quote

    while (l->ch != '\0' && l->ch != quote) {
        printf("%c\n", l->ch);
        advance(l);
    }

    if (l->ch == '\0') {
        return TOKEN_UNKNOWN; // Unterminated literal
    }

    advance(l); // Consume the closing quote
    return token;
}

TokenType caseOperator(Lexer *l) {
    char nextChar = peek(l);

    switch (l->ch) {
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
    TokenType token;
    int i = 0;

    while (l->ch != '\0' && (isalnum(l->ch) || l->ch == '_')) {
        if (i < MAX_IDENT_LEN) {
            wholeWord[i++] = l->ch;
        }
        advance(l);
    }

    wholeWord[i] = '\0';

    token = caseKeyword(wholeWord);

    free(wholeWord);
    return token;

}


TokenType caseKeyword(char *string) {
    for (size_t i = 0; i < sizeof(keywords) / sizeof(keywords[0]); i++){
        if (strcmp(keywords[i], string) == 0) {
            return keywordsIdentifiers[i];
        }
    }

    return TOKEN_IDENTIFIER;
}

TokenType caseNumber(Lexer *l) {
    while (l->ch != '\0' && isdigit((unsigned char)l->ch)) {
        advance(l);
    }
    return TOKEN_INTEGER;
}
