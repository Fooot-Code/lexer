#include "lexer.h"
#include <stdio.h>
#include <stdlib.h>
#include "utils.h"

int main(void) {
    int fromFile = 1;
    Lexer *l;

    if (!fromFile) {
        char userInput[100];

        scanf("%99s", userInput);

        l = createLexer(userInput);

    } else {
        char* filename = "example";

        long long fileSize = getFileSize(filename);

        FILE *fptr;

        fptr = fopen(filename, "r");

        char fileString[fileSize];

        fgets(fileString, fileSize, fptr);

        printf("%s\n", fileString);

        l = createLexer(fileString);

        fclose(fptr);
    }

    

    lexerLoop(l);

    free(l);

    return 0;
}