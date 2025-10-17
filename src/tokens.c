#include "../include/tokens.h"


void initToken(Token* token , const char* val,Tokentype typer){
    token->type = typer;
    size_t tsize = strlen(val);
    token->length = tsize;

    token->lexeme = val;
}