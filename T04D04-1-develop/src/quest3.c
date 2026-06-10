#include <math.h>
#include <stdio.h>

int fib(int a);

int main() {
    int a;
    if (scanf("%d", &a) != 1) {
        printf("n/a\n");
    } else {
        if ((a >= 'a' && a <= 'z') || a < 0) {
            printf("n/a\n");
        } else {
            printf("%d \n", fib(a));
        }
    }
}

int fib(int a) {
    if (a == 0) {
        return 0;
    }
    if (a == 1 || a == 2) {
        return 1;
    }
    return fib(a - 1) + fib(a - 2);
}