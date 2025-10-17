#ifndef comp_tokens_h
#define comp_tokens_h

#include "common.h"

typedef enum{
    INT,SEMI,
    OPEN_PAREN,
    CLOSE_PAREN,
    KEYWORD,
    DEFAULT,
}Tokentype;

typedef struct{
    Tokentype type;
    const char* lexeme;
    size_t length;
}Token;

void initToken(Token* token, const char* val,Tokentype typer);

#endif