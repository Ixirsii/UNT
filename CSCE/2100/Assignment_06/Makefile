CC=g++

SRC=src
BASE=$(SRC)/base
ANM=$(BASE)/animals
INCLUDE=include

BIN=bin
TARGET=exec

CXXFLAGS=-std=c++11 -Wall -Werror -Wextra -Wpedantic -O2 -I $(INCLUDE)


main: setup base_animal foul mammal reptile zoo

# Maintenance rules
clean:
	@rm -r $(BIN)
	@rm $(TARGET)


setup:
	@mkdir -p $(BIN)

# Meta builds
foul: base_foul hawk parrot penguin turkey
mammal: base_mammal elephant lion rabbit zebra
reptile: base_reptile alligator cobra

# Base animal class
base_animal:
	$(CC) -c $(CXXFLAGS) $(BASE)/animal.cc -o $(BIN)/animal.o

# Generic animal type classes
base_foul:
	$(CC) -c $(CXXFLAGS) $(BASE)/foul.cc -o $(BIN)/foul.o

base_mammal:
	$(CC) -c $(CXXFLAGS) $(BASE)/mammal.cc -o $(BIN)/mammal.o

base_reptile:
	$(CC) -c $(CXXFLAGS) $(BASE)/reptile.cc -o $(BIN)/reptile.o

# Specific animal classes
alligator:
	$(CC) -c $(CXXFLAGS) $(ANM)/alligator.cc -o $(BIN)/alligator.o

cobra:
	$(CC) -c $(CXXFLAGS) $(ANM)/cobra.cc -o $(BIN)/cobra.o

elephant:
	$(CC) -c $(CXXFLAGS) $(ANM)/elephant.cc -o $(BIN)/elephant.o

hawk:
	$(CC) -c $(CXXFLAGS) $(ANM)/hawk.cc -o $(BIN)/hawk.o

lion:
	$(CC) -c $(CXXFLAGS) $(ANM)/lion.cc -o $(BIN)/lion.o

parrot:
	$(CC) -c $(CXXFLAGS) $(ANM)/parrot.cc -o $(BIN)/parrot.o

penguin:
	$(CC) -c $(CXXFLAGS) $(ANM)/penguin.cc -o $(BIN)/penguin.o

rabbit:
	$(CC) -c $(CXXFLAGS) $(ANM)/rabbit.cc -o $(BIN)/rabbit.o

turkey:
	$(CC) -c $(CXXFLAGS) $(ANM)/turkey.cc -o $(BIN)/turkey.o

zebra:
	$(CC) -c $(CXXFLAGS) $(ANM)/zebra.cc -o $(BIN)/zebra.o

zoo:
	$(CC) $(CXXFLAGS) $(BIN)/animal.o $(BIN)/foul.o $(BIN)/mammal.o \
		$(BIN)/reptile.o $(BIN)/alligator.o $(BIN)/cobra.o $(BIN)/elephant.o \
		$(BIN)/hawk.o $(BIN)/lion.o $(BIN)/parrot.o $(BIN)/penguin.o \
		$(BIN)/rabbit.o $(BIN)/turkey.o $(BIN)/zebra.o $(SRC)/zoo.cc \
		-o $(TARGET)
