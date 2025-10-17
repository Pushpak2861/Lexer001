#ifndef comp_value_h
#define comp_value_h

#include "common.h"
#include "memory.h"

typedef double value;

typedef struct{
    int count;
    int capacity;
    value* valueArray;
}Value;


void initValue(Value* val);
int writeValue(Value* val , value v);
void freeValue(Value* val);
#endif