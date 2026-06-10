/*------------------------------------
        Здравствуй, человек!
        Чтобы получить ключ
        поработай с комментариями.
-------------------------------------*/

#include <stdio.h>

#define SIZE 10

int input(int *buffer, int *length);
void output(int *buffer, int length);
int sum_numbers(int *buffer, int length);
int find_numbers(int *buffer, int length, int number, int *numbers);

/*------------------------------------
        Функция получает массив данных
        через stdin.
        Выдает в stdout особую сумму
        и сформированный массив
        специальных элементов
        (выбранных с помощью найденной суммы):
        это и будет частью ключа
-------------------------------------*/
int main() {
    int buffer[SIZE], result[SIZE];
    int length, sum, result_length;

    input(buffer, &length);

    if (length > SIZE || length <= 0) {
        printf("n/a\n");
        return 1;
    }

    sum = sum_numbers(buffer, length);

    if (sum == 0) {
        printf("n/a\n");
        return 1;
    }

    result_length = find_numbers(buffer, length, sum, result);

    if (result_length == 0) {
        printf("n/a\n");
        return 1;
    }

    printf("%d\n", sum);
    output(result, result_length);

    return 0;
}

int input(int *buffer, int *length) {
    char temp;
    if (scanf("%d%c", length, &temp) != 2 || (temp != '\n' && temp != ' ') || *length > SIZE || *length < 0) {
        return 1;
    }
    for (int *p = buffer; p - buffer < *length; p++) {
        if (scanf("%d%c", p, &temp) != 2 || (temp != '\n' && temp != ' ')) {
            return 1;
        }
    }
    return 0;
}

/*------------------------------------
        Функция должна находить
        сумму четных элементов
        с 0-й позиции.
-------------------------------------*/
int sum_numbers(int *buffer, int length) {
    int sum = 0;

    for (int i = 0; i < length; i++) {
        if (buffer[i] % 2 == 0) {
            sum += buffer[i];
        }
    }

    return sum;
}

/*------------------------------------
        Функция должна находить
        все элементы, на которые нацело
        делится переданное число и
        записывает их в выходной массив.
-------------------------------------*/
int find_numbers(int *buffer, int length, int number, int *numbers) {
    int count = 0;

    for (int i = 0; i < length; i++) {
        if (buffer[i] != 0 && number % buffer[i] == 0) {
            numbers[count++] = buffer[i];
        }
    }

    return count;
}

void output(int *buffer, int length) {
    for (int i = 0; i < length; i++) {
        printf("%d", buffer[i]);
        if (i < length - 1) {
            printf(" ");
        }
    }
}
