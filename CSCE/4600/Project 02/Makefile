CC = clang++
CXXFLAGS = -O2 -std=c++11 -Wall -Werror -Wextra -pedantic
BIN = bin
EXEC = scheduler

all: exec

allocator: init
	$(CC) $(CXXFLAGS) -c allocator.cpp -o $(BIN)/allocator.o

block_allocator: init
	$(CC) $(CXXFLAGS) -c block_allocator.cpp -o $(BIN)/block_allocator.o

clean:
	@rm -rf $(BIN)
	@rm -rf $(EXEC)

exec: allocator block_allocator fifo main process processor rr scheduler sjf system_allocator
	$(CC) $(BIN)/allocator.o $(BIN)/block_allocator.o $(BIN)/fifo.o \
		$(BIN)/main.o $(BIN)/process.o $(BIN)/processor.o $(BIN)/rr.o \
		$(BIN)/scheduler.o $(BIN)/sjf.o $(BIN)/system_allocator.o -o $(EXEC)

init:
	@mkdir -p $(BIN)

fifo: init
	$(CC) $(CXXFLAGS) -c fifo.cpp -o $(BIN)/fifo.o

main: init
	$(CC) $(CXXFLAGS) -c main.cpp -o $(BIN)/main.o

process: init
	$(CC) $(CXXFLAGS) -c process.cpp -o $(BIN)/process.o

processor: init
	$(CC) $(CXXFLAGS) -c processor.cpp -o $(BIN)/processor.o

rr: init
	$(CC) $(CXXFLAGS) -c rr.cpp -o $(BIN)/rr.o

scheduler: init
	$(CC) $(CXXFLAGS) -c scheduler.cpp -o $(BIN)/scheduler.o

sjf: init
	$(CC) $(CXXFLAGS) -c sjf.cpp -o $(BIN)/sjf.o

system_allocator: init
	$(CC) $(CXXFLAGS) -c system_allocator.cpp -o $(BIN)/system_allocator.o
