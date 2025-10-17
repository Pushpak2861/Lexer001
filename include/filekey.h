#ifndef comp_filekey_h
#define comp_filekey_h
#include "common.h"
#include "value.h"
#include "memory.h"
#include "tokens.h"

#define GROW_CAPACITY(val)\
    ((val < 8) ? 8 : (val*2))

#define GROW_ARRAY(type , pointer , newcount)\
    (type*)reallocate(pointer , (newcount) *sizeof(type))


typedef struct{
    int count;
    int capacity;
    uint8_t* code;
    int* index_count;
    Value constants;
}fileKey;


void initfileKey(fileKey* file);
void writefileKey(fileKey* file , Tokentype type , int idx);
void freep(fileKey* pointer);

#endif