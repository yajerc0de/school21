FLAGS=-Wall -Werror -Wextra -std=c11
all: print_module bst_create_test bst_insert_test bst_traverse_test
print_module: print_module.o
	gcc $(FLAGS) print_module.o main_module_entry_point.c -o ../build/Quest_1
bst_create_test: bst.o
	gcc $(FLAGS) bst.o bst_create_test.c -o ../build/Quest_3
bst_insert_test: bst.o
	gcc $(FLAGS) bst.o bst_insert_test.c -o ../build/Quest_4
bst_traverse_test: bst.o
	gcc $(FLAGS) bst.o bst_traverse_test.c -o ../build/Quest_5
print_module.o: print_module.c
	gcc $(FLAGS) -c print_module.c
bst.o: bst.c
	gcc $(FLAGS) -c bst.c
clean:
	rm -rf *.o
	rm -rf ../build/Quest_*
rebuild: clean ../build/Quest_1