#include "lexer.h"
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char userInput[100];

    scanf("%99s", userInput);

    Lexer *l = createLexer(userInput);

    lexerLoop(l);

    free(l);

    return 0;
}