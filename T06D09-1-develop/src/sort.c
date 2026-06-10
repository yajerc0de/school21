#include <stdio.h>

#define SIZE 10

int input(int *arr, int size);
void sort_array(int *arr, int size);
void output(int *arr, int size);

int main() {
    int arr[SIZE];

    if (input(arr, SIZE) == 0) {
        sort_array(arr, SIZE);
        output(arr, SIZE);
    } else {
        printf("n/a\n");
    }

    return 0;
}

int input(int *arr, int size) {
    char temp;
    for (int i = 0; i < size; i++) {
        if (scanf("%d%c", &arr[i], &temp) != 2 || (temp != '\n' && temp != ' ')) {
            return 1;
        }
    }
    return 0;
}

void sort_array(int *arr, int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void output(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
        if (i < size - 1) {
            printf(" ");
        }
    }
}