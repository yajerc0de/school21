#include <stdio.h>
#define NMAX 10

int input(int *a, int *n);
void output(int *a, int *n);
void squaring(int *a, int *n);

int main() {
    int n, data[NMAX];
    int inp = input(data, &n);
    if (inp) {
        printf("n/a");
        return 0;
    }
    squaring(data, &n);
    output(data, &n);

    return 0;
}

int input(int *a, int *n) {
    char temp;
    if (scanf("%d%c", n, &temp) != 2 || (temp != '\n' && temp != ' ')) {
        return 1;
    }
    for (int *p = a; p - a < *n; p++) {
        if (scanf("%d%c", p, &temp) != 2 || (temp != '\n' && temp != ' ')) {
            return 1;
        }
    }
    return 0;
}

void output(int *a, int *n) {
    for (int *p = a; p - a < *n; p++) {
        printf("%d ", *p);
    }
}

void squaring(int *a, int *n) {
    for (int *p = a; p - a < *n; p++) {
        *p *= *p;
    }
}