#include "../include/debug.h"


static uint8_t* readConstants(fileKey* chunk,uint8_t* code , int len){
    int i =0;
    while(i<len){
        int idx = *code++;
        double val = chunk->constants.valueArray[idx];
        printf("The constant is: %f \n", val);
        i++;
    }
    return code;
}

void readChunk(fileKey* chunk){
    printf("\n");
    printf("====== DEBUG MODE ======\n");
    printf("\n");
    
    uint8_t* cursor = chunk->code;
    int* index_cur = chunk->index_count;

    for(int i =0;i<chunk->count;i++){
        uint8_t instruction = *cursor++;
        switch(instruction){
            case KEYWORD:{
                int len = *index_cur++;
                printf("FOUND KEYWORD with length: %d\n",len);
                break;
            }
            case INT:{
                printf("FOUND CONSTANTS\n");
                int len = *index_cur++;
                cursor = readConstants(chunk,cursor,len);
                break;
            }
            case OPEN_PAREN:
                printf("FOUND OPEN PARENTHESIS\n");
                index_cur++;
                break;
            case CLOSE_PAREN:
                printf("FOUND CLOSE PAENTHESIS\n");
                index_cur++;
                break;
            case SEMI:
                printf("FOUND SEMI COLON\n");
                index_cur++;
                break;
        }

    }


}