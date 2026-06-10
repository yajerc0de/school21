#include <stdio.h>

#define SIZE 10

int input(int *buffer, int *length, int *shift);
int shift_arr(int *buffer, int length, int shift);
void output(int *buffer, int length);

int main() {
    int buffer[SIZE];
    int length, shift;
    input(buffer, &length, &shift);
    shift_arr(buffer, length, shift);
    output(buffer, length);
}

int input(int *buffer, int *length, int *shift) {
    char temp;
    if (scanf("%d%c", length, &temp) != 2 || (temp != '\n' && temp != ' ') || *lenght > SIZE || *lenght < 0) {
        return 1;
    }
    for (int *p = buffer; p - buffer < *length; p++) {
        if (scanf("%d%c", p, &temp) != 2 || (temp != '\n' && temp != ' ')) {
            return 1;
        }
    }
    if (scanf("%d%c", shift, &temp) != 2 || (temp != '\n' && temp != ' ')) {
        return 1;
    }
    return 0;
}

int shift_arr(int *buffer, int length, int shift) {
    int temp;
    if (shift > 0) {
        for (int i = 0; i < shift; i++) {
            temp = buffer[0];
            for (int j = 0; j < length - 1; j++) {
                buffer[j] = buffer[j + 1];
            }
            buffer[length - 1] = temp;
        }
    } else if (shift < 0) {
        shift = -shift;
        for (int i = 0; i < shift; i++) {
            temp = buffer[length - 1];
            for (int j = length - 1; j > 0; j--) {
                buffer[j] = buffer[j - 1];
            }
            buffer[0] = temp;
        }
    }
    return 0;
}

void output(int *buffer, int length) {
    for (int i = 0; i < length; i++) {
        printf("%d", buffer[i]);
        if (i < length - 1) {
            printf(" ");
        }
    }
}