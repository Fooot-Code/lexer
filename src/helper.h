#ifndef LEXER_HELPER_H  
#define LEXER_HELPER_H

#include "tokens.h"
#include "lexer.h"

/**
 * @brief Initializes Lexer by allocating memory to each field and starting positions at 0.
 * 
 * @param input String representing the input. TODO: Change to file (?)
 * @return Lexer* Pointer to the newly allocated Lexer.
 */
Lexer* createLexer(const char* input);

/**
 * @brief Consumes the current charecter and moves to the next.
 * 
 * @param l Lexer struct instance.
 */
void advance(Lexer* l);

/**
 * @brief Advances until end of line or string is closed.
 * 
 * @param l Lexer struct instance.
 * @returns TokenType. Either string or charecter
 */
TokenType caseString(Lexer *l);

/**
 * @brief Returns the token type for simple operators (=, !=, *, (), etc.)
 * 
 * @param l Lexer struct instance.
 * @returns TokenType of the current operator
 */
TokenType caseOperator(Lexer *l);

/**
 * @brief Returns the token type for an identifier or a keyword (defaults as identifier unless matched with keyword).
 * 
 * @param l Lexer struct instance.
 * @returns TokenType - Identifier or Keyword matching passed word.
 */
TokenType caseIdentifier(Lexer *l);

/** 
 * @brief Greedily finds keyword matching the given string. Defaults to Identifier TokenType. 
 *  
 * @param string char* - String containing the word to check against keyword list.
 * @returns TokenType - Identifier or Keyword matching passed word.
 */
TokenType caseKeyword(char *string);

/**
 * @brief Continously matches integer to a token value. TODO: Allow this to be done with floats.
 * 
 * @param l Lexer struct instance.
 * @returns TokenType - Integer or Float matching passed number.
 */
TokenType caseNumber(Lexer* l);

#endif 