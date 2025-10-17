#ifndef comp_memory_h
#define comp_memory_h

#include "common.h"


#define GROW_CAPACITY(val)\
    ((val < 8) ? 8 : (val*2))

#define GROW_ARRAY(type , pointer , newcount)\
    (type*)reallocate(pointer , (newcount) *sizeof(type))

#define free_array(type , pointer , newcount)\
    (type*)reallocate(pointer , 0)


void* reallocate(void* code , int newcount);


#endif