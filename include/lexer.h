#ifndef comp_lexer_h
#define comp_lexer_h

#include "common.h"
#include "filekey.h"
#include "tokens.h"

void readfile(const char* path , fileKey* chunk);

#endif