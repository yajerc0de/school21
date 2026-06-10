FLAGS=-Wall -Werror -Wextra -std=c11
all: ../../build/Quest_3
build_with_static: data_stat.a ../../build/Quest_5
build_with_dynamic: data_process.so ../../build/Quest_6
../../build/Quest_6: data_io.o decision.o main_sort.o main_executable_module.o data_process.so data_stat.o
	gcc $(FLAGS) data_io.o decision.o main_sort.o main_executable_module.o data_process.so data_stat.o -o ../../build/Quest_6
../../build/Quest_5: data_io.o data_process.o decision.o main_sort.o main_executable_module.o data_stat.a
	gcc $(FLAGS) data_io.o data_process.o decision.o main_sort.o main_executable_module.o data_stat.a -o ../../build/Quest_5
../../build/Quest_3: data_io.o data_process.o data_stat.o decision.o main_sort.o main_executable_module.o
	gcc $(FLAGS) data_io.o data_process.o data_stat.o decision.o main_sort.o main_executable_module.o -o ../../build/Quest_3
data_io.o: ../data_libs/data_io.c
	gcc $(FLAGS) -c ../data_libs/data_io.c
data_process.o: ../data_module/data_process.c
	gcc $(FLAGS) -c ../data_module/data_process.c
data_stat.o: ../data_libs/data_stat.c
	gcc $(FLAGS) -c ../data_libs/data_stat.c
decision.o: ../yet_another_decision_module/decision.c
	gcc $(FLAGS) -c ../yet_another_decision_module/decision.c
main_sort.o: main_sort.c
	gcc $(FLAGS) -c main_sort.c
main_executable_module.o: ./main_executable_module.c
	gcc $(FLAGS) -c ./main_executable_module.c
data_stat.a: data_stat.o
	ar rcs data_stat.a data_stat.o
data_process.so: data_process.o data_stat.o
	gcc -shared -o data_process.so data_process.o data_stat.o
clean:
	rm -rf *.o
	rm -rf ../../build/Quest_*
	rm -rf data_stat.a
	rm -rf data_process.so
rebuild: clean ../../build/Quest_3
