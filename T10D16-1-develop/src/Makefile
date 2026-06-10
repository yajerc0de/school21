FLAGS=-Wall -Werror -Wextra -std=c11 
all: strlen_tests strcmp_tests strcpy_tests strcat_tests strchr_tests strstr_tests strtok_tests text_processor
strlen_tests: s21_string.o 
	gcc $(FLAGS) s21_string.o -DSTRLEN s21_string_test.c -o ../build/Quest_1
strcmp_tests: s21_string.o 
	gcc $(FLAGS) s21_string.o -DSTRCMP s21_string_test.c -o ../build/Quest_2
strcpy_tests: s21_string.o 
	gcc $(FLAGS) s21_string.o -DSTRCPY s21_string_test.c -o ../build/Quest_3
strcat_tests: s21_string.o
	gcc $(FLAGS) s21_string.o -DSTRCAT s21_string_test.c -o ../build/Quest_4
strchr_tests: s21_string.o 
	gcc $(FLAGS) s21_string.o -DSTRCHR s21_string_test.c -o ../build/Quest_5
strstr_tests: s21_string.o 
	gcc $(FLAGS) s21_string.o -DSTRSTR s21_string_test.c -o ../build/Quest_6
strtok_tests: s21_string.o 
	gcc $(FLAGS) s21_string.o -DSTRTOK s21_string_test.c -o ../build/Quest_7
text_processor:
	gcc $(FLAGS) text_processor.c -o ../build/Quest_8
s21_string.o: s21_string.c
	gcc $(FLAGS) -c s21_string.c
clean:
	rm -rf *.o
	rm -rf ../build/Quest_*
rebuild: clean
