#ifndef LEXER_HELPER_H  
#define LEXER_HELPER_H

// Token and Lexer declarations
typedef enum TokenType;
typedef struct Lexer Lexer;

/**
 * @brief Initializes Lexer by allocating memory to each field and starting positions at 0.
 * @param input String representing the input. TODO: Change to file (?)
 */
Lexer* createLexer(const char* input);

/**
 * @brief Consumes the current charecter and moves to the next.
 * @param l Lexer struct instance.
 */
void advance(Lexer* l);

/**
 * @brief Returns the token type for simple operators (=, !=, *, (), etc.)
 * @param l Lexer struct instance.
 * @returns TokenType of the current operator
 */
TokenType caseOperator(Lexer *l);

/**
 * @brief Returns the token type for simple operators (=, !=, *, (), etc.)
 * @param l Lexer struct instance.
 * @returns TokenType - Identifier or Keyword matching passed word.
 */
TokenType caseIdentifier(Lexer *l);

/**
 * @brief Greedily finds keyword matching the given string. Defaults to Identifier TokenType.  
 * @param string char* - String containing the word to check against keyword list.
 * @returns TokenType - Identifier or Keyword matching passed word.
 */
TokenType caseKeyword(char *string);

int caseNumber(Lexer* l);

void lexerLoop(Lexer* l);


#endif 