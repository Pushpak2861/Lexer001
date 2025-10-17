#include "../include/value.h"


void initValue(Value* val){
    val->capacity = 0;
    val->count = 0;
    val->valueArray = NULL;
}

void freeValue(Value* val){
    free_array(value , val->valueArray , val->capacity);
    initValue(val);
}

int writeValue(Value* val , value v){
    if(val->capacity<val->count+1){
        int oldcap = val->capacity;
        val->capacity = GROW_CAPACITY(oldcap);
        val->valueArray = GROW_ARRAY(value , val->valueArray , val->capacity);
    }
    val->valueArray[val->count] = v;
    return val->count++;
}
