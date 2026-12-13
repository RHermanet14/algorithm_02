CC = g++
CFLAGS = --std=c++17 -Wall -pedantic -Werror -g -Wno-unused-variable
DEPS = 
OBJECTS = 
PROGRAM = alg2a alg2b alg2c generate

.PHONY: all clean lint

all: $(PROGRAM)

%.o: %.cpp $(DEPS)
	$(CC) $(CFLAGS) -c $<

alg2a: alg2a.o $(OBJECTS)
	$(CC) $(CFLAGS) -o $@ $^

alg2b: alg2b.o $(OBJECTS)
	$(CC) $(CFLAGS) -o $@ $^

alg2c: alg2c.o $(OBJECTS)
	$(CC) $(CFLAGS) -o $@ $^

generate: generate_input.o $(OBJECTS)
	$(CC) $(CFLAGS) -o $@ $^

clean:
	rm *.o $(PROGRAM)