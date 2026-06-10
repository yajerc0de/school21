#include <stdio.h>

int max(int a, int b);

int main() {
    int x, y;

    if (scanf("%d %d", &x, &y) != 2) {
        printf("n/a \n");
    } else {
        printf("%d\n", max(x, y));
    }
}

int max(int a, int b) {
    if (a > b) {
        return a;
    } else {
        return b;
    }
}