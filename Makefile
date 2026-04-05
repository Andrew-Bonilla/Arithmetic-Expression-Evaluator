CC = g++
CXX = g++
CFLAGS = -g -Wall
CXXFLAGS = -g -Wall -std=c++20

executables = cruncher stack-test
objects = cruncher.o stack-test.o

.PHONY: all clean

all: $(executables)

cruncher: cruncher.o stack.o

cruncher.o: cruncher.cpp

stack-test: stack-test.o stack.o

stack-test.o: stack-test.cpp stack.h

clean:
	rm -f cruncher stack-test *.o


