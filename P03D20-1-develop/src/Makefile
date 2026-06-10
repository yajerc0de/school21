FLAG=-Wall -Wextra
FILE=../build/graph

all: build

build: graph

graph: graph.c stack.c notation.c st_convert.c
	gcc $(FLAG) graph.c stack.c notation.c st_convert.c -o $(FILE)

clean:
	rm -rf *.out $(FILE)

rebuild: clean build
