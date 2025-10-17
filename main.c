#include "include/common.h"
#include "include/tokens.h"
#include "include/lexer.h"
#include "include/filekey.h"
#include "include/debug.h"

int main(int argc , char*argv[]){

    if(argc == 1){
        printf("please attach a file to parse\n");
        return 0;
    }

    char c = argv[1][1];

    fileKey chunk;
    initfileKey(&chunk);

    switch(c){
        case 'f':
            const char* path = argv[2];
            readfile(path , &chunk);

    }

    readChunk(&chunk);
    freep(&chunk);

}