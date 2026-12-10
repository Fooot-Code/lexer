#include "lexer.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include "utils.h"

int main(void) {
    const char *filename = "src/example";
    long long fileSize = getFileSize(filename);

    if (fileSize < 0 || (unsigned long long)fileSize >= SIZE_MAX) {
        fprintf(stderr, "Could not get a valid size for %s\n", filename);
        return 1;
    }

    FILE *fptr = fopen(filename, "r");
    if (fptr == NULL) {
        perror(filename);
        return 1;
    }

    char *fileString = malloc((size_t)fileSize + 1);
    if (fileString == NULL) {
        perror("malloc");
        fclose(fptr);
        return 1;
    }

    size_t bytesRead = fread(fileString, 1, (size_t)fileSize, fptr);
    if (bytesRead != (size_t)fileSize) {
        fprintf(stderr, "Could not read the entire file %s\n", filename);
        free(fileString);
        fclose(fptr);
        return 1;
    }

    fileString[bytesRead] = '\0';
    fclose(fptr);

    Lexer *l = createLexer(fileString);
    if (l == NULL) {
        fprintf(stderr, "Could not create lexer\n");
        free(fileString);
        return 1;
    }

    printf("%s\n", fileString);
    lexerLoop(l);

    free(l);
    free(fileString);
    return 0;
}