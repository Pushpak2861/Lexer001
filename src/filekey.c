#include "../include/filekey.h"


void freep(fileKey* pointer){
    pointer->code = free_array(uint8_t , pointer->code , pointer->capacity);
    freeValue(&pointer->constants);
    initfileKey(pointer);
}

void initfileKey(fileKey* file){
    file->capacity = 0;
    file->count = 0;
    file->code = NULL;
    file->index_count = NULL;
    initValue(&file->constants);
}



void writefileKey(fileKey* file ,  Tokentype type , int idx){
    if(file->capacity<file->count+1){
        int oldsize = file->capacity;
        file->capacity = GROW_CAPACITY(oldsize);
        file->code = GROW_ARRAY(uint8_t , file->code , file->capacity);
        file->index_count = GROW_ARRAY(int , file->index_count , file->capacity);
    }
    file->index_count[file->count] = idx;
    file->code[file->count] = type;
    file->count++;

}