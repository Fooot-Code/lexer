#include <stdio.h>

#include <ctype.h>
#include "lexer.h"
#include "tokens.h"
#include "helper.h"

void lexerLoop(Lexer *l) {
    while (l->ch != '\0') {
        if (isspace((unsigned char)l->ch) || l->ch == '(' || l->ch == ')') {
            advance(l);
            continue;
        }

        TokenType token;

        if (isalpha((unsigned char)l->ch) || l->ch == '_') {
            token = caseIdentifier(l);
        } else if (isdigit((unsigned char)l->ch)) {
            token = caseNumber(l);
        } else {
            if (l->ch == '\'' || l->ch == '\"') {
                token = caseString(l);
            } else {
                token = caseOperator(l);
                advance(l);
            }

            
        
        }
        printf("Token Type: %d\n", token);
    }

}
