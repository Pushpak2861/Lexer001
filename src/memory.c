#include "../include/memory.h"

void* reallocate(void* code , int newcount){

    if (newcount == 0){
        free(code);
        return NULL;
    }
    void* result = realloc(code , newcount);

    if(result == NULL){
        printf("memory allocation failed");
        return NULL;
    }

    return result;
}