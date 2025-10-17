
all:final

final: build/tokens.o build/main.o build/filekey.o build/lexer.o build/value.o build/memory.o build/debug.o
	@echo "building execution file"
	@gcc build/tokens.o build/main.o build/filekey.o build/lexer.o build/value.o build/memory.o build/debug.o -o ./build/main

build/tokens.o: ./src/tokens.c ./include/tokens.h ./include/common.h
	@echo "compiling tokens file"
	@gcc -c ./src/tokens.c -o ./build/tokens.o

build/filekey.o: ./src/filekey.c ./include/common.h ./include/filekey.h ./include/value.h ./include/memory.h
	@echo "compiling filekey"
	@gcc -c ./src/filekey.c -o ./build/filekey.o

build/lexer.o: ./src/lexer.c ./include/lexer.h ./include/common.h
	@echo "compiling lexer file"
	@gcc -c ./src/lexer.c -o ./build/lexer.o

build/value.o: ./include/common.h ./include/value.h ./src/value.c ./include/filekey.h ./include/memory.h
	@echo "compiling value file"
	@gcc -c ./src/value.c -o ./build/value.o

build/memory.o: ./include/common.h ./include/memory.h ./src/memory.c
	@echo "compiling memory files"
	@gcc -c ./src/memory.c -o ./build/memory.o

build/debug.o: ./include/debug.h ./src/debug.c ./include/common.h ./include/filekey.h ./include/tokens.h
	@echo "compiling debug file"
	@gcc -c ./src/debug.c -o ./build/debug.o


build/main.o:  main.c ./include/tokens.h ./include/common.h
	@echo "compiling main file"
	@gcc -c main.c -o ./build/main.o



clean:
	@echo "cleaning all files"
	@rm -f ./build/*.o
	@rm -f ./build/main