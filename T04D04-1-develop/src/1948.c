#include <math.h>
#include <stdio.h>

int sd(int a);   // sd - simle divisor
int lsd(int b);  // lsd - largest simple divisor

int main() {
    float x;
    if (scanf("%f", &x) != 1) {
        printf("n/a\n");
        return 0;
    }

    int aTemp = x;
    if (aTemp != x) {
        printf("n/a\n");
        return 0;
    }

    if (aTemp < 0) {
        aTemp *= -1;
    }

    int res = lsd(aTemp);
    if (res == -1) {
        printf("n/a\n");
    } else {
        printf("%d\n", res);
    }

    return 0;
}

int sd(int a) {
    if (a <= 1) {
        return 0;
    }
    if (a <= 3) {
        return 1;
    }
    for (int i = a; i >= 0; i -= 2) {
        if (i == 0) {
            return 0;
        }
    }
    for (int i = a; i >= 0; i -= 3) {
        if (i == 0) {
            return 0;
        }
    }
    for (int i = 5; i * i <= a; i += 6) {
        for (int j = a; j >= 0; j -= i) {
            if (j == 0) {
                return 0;
            }
        }
        for (int j = a; j >= 0; j -= (i + 2)) {
            if (i == 0) {
                return 0;
            }
        }
    }
    return 1;
}

int lsd(int b) {
    if (b <= 1) {
        return -1;
    }
    int lar = -1;
    for (int i = 2; i <= b; i++) {
        if (sd(i)) {
            int temp = b;
            while (temp >= i) {
                temp -= i;
            }
            if (temp == 0) {
                lar = i;
            }
        }
    }
    return lar;
}