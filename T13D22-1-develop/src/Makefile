FLAGS=-Wall -Werror -Wextra -std=c11
all: cipher
cipher: cipher.c
	gcc $(FLAGS) cipher.c -o ../build/cipher
clean:
	rm -rf *.o
	rm -rf ../build/cipher
rebuild: clean ../build/