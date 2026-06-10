FLAGS=-Wall -Werror -Wextra -std=c11 
all: door_struct list_test stack_test
door_struct: dmanager_module.o
	gcc $(FLAGS) dmanager_module.o -o ../build/Quest_1
list_test: list.o
	gcc $(FLAGS) list.o list_test.c -o ../build/Quest_2
stack_test: stack.o
	gcc $(FLAGS) stack.o stack_test.c -DSTACK -o ../build/Quest_3
list.o: list.c
	gcc $(FLAGS) -c list.c
stack.o: stack.c
	gcc $(FLAGS) -c stack.c
clean:
	rm -rf *.o
	rm -rf ../build/Quest_*
rebuild: clean ../build/Quest_1