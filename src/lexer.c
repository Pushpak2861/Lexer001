#include "../include/lexer.h"
#include <ctype.h>

static char* buffeer(FILE* file){

    fseek(file ,0L , SEEK_END);
    size_t fsize = ftell(file);
    fseek(file , 0L , SEEK_SET);

    char* buffer = (char*)malloc(fsize+1);
    size_t bytesRead = fread(buffer ,sizeof(char) , fsize , file);
    buffer[bytesRead] = '\0';

    
    return buffer;

}

static char* generate_alpha(char* cursor , fileKey* chunk){
    char word[256];
    int i =0;
    while(isalpha(*cursor)){
        word[i++] = *cursor;
        cursor++;
    }
    printf("found the keyword: %s - totalindex:%d\n" , word , i);

    writefileKey(chunk , KEYWORD , i);
    return cursor;
}

static char* generate_num(char* cursor , fileKey* chunk){
    int index =0;
    int index_pos = chunk->count;
    writefileKey(chunk ,INT, index);
    while(isdigit(*cursor)){
        index++;
        printf("found constant: %c- totalindex:%d\n" , *cursor , index);
        value c = (value)(*cursor - '0') ;
        int constant = writeValue(&chunk->constants ,c );
        writefileKey(chunk,constant,index);
        cursor++;
    }
    chunk->index_count[index_pos] = index;
    return cursor;
}

void readfile(const char* path , fileKey* chunk){
    FILE* file = fopen(path , "r");
    if(file == NULL){
        printf("file failed to open");
    }
    
    char* buffer = buffeer(file);
    fclose(file);

    char* cursor = buffer;

    while(*cursor){
        
        if(isalpha(*cursor)){
            cursor = generate_alpha(cursor , chunk);
        }else if(*cursor == '('){
            printf("found open parenthesis: %c\n",*cursor);
            writefileKey(chunk , OPEN_PAREN ,1);
            cursor++;
        }else if(*cursor == ')'){
            printf("found open parenthesis: %c\n",*cursor);
            writefileKey(chunk , CLOSE_PAREN ,1);
            cursor++;
        }else if(*cursor == ';'){
            printf("found open semi colon: %c\n",*cursor);
            writefileKey(chunk , SEMI ,1);
            cursor++;
        }else if(isdigit(*cursor)){
            cursor = generate_num(cursor , chunk);
            cursor++;
        }
            
    }
}