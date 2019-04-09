cc=gcc
BUILD_DIR=bin
FLAGS=-std=c11 -O2 -Wpedantic -Iinclude
OUTPUT=myGcc

all: link

clean:
	@rm -rf $(BUILD_DIR)
	@rm -f $(OUTPUT)
	@rm -rf html
	@rm -rf latex

doc:
	doxygen Doxyfile

init:
	@mkdir -p $(BUILD_DIR)

link: parser main
	$(CC) $(FLAGS) $(BUILD_DIR)/parser.o $(BUILD_DIR)/main.o -o $(OUTPUT)
	
main: init
	$(CC) $(FLAGS) -c src/main.c -o $(BUILD_DIR)/main.o

parser: init
	$(CC) $(FLAGS) -c src/parser.c -o $(BUILD_DIR)/parser.o

test: test1 test2 test3 test4

test1: link
	./$(OUTPUT) -O1 source.c -o $(OUTPUT) -lm

test2: link
	./$(OUTPUT) -O2 -c -g source.c -o $(OUTPUT) -ll

test3: link
	./$(OUTPUT) -O3 -S -g source.c -o $(OUTPUT) -lm

test4: link
	./$(OUTPUT) -O4 -E source.c -o $(OUTPUT) -ll
