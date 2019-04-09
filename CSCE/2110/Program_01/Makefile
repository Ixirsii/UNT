CC=g++
CXXFLAGS=-std=c++98 -O2 -Iinclude -Wall -Werror -Wextra -pedantic
SRC_DIR=src
OUTPUT=hash

all:
	$(CC) $(CXXFLAGS) $(SRC_DIR)/main.cc -o $(OUTPUT)

clean:
	@rm -rf $(OUTPUT)
	@rm -rf html
	@rm -rf latex
	@rm -rf man

doc:
	@doxygen Doxyfile
