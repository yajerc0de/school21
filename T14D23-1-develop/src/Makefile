FLAGS=-Wall -Werror -Wextra -std=c11
all: state_sort state_search clear_state
state_sort: state_sort.c
	gcc $(FLAGS) state_sort.c -o ../build/Quest_1
state_search: state_search.c
	gcc $(FLAGS) state_search.c -o ../build/Quest_2
clear_state: clear_state.c
	gcc $(FLAGS) clear_state.c -o ../build/Quest_3
clean:
	rm -rf *.o
	rm -rf ../build/Quest_*
rebuild: clean ../build/Quest_1