#include "data_io.h"

#include <stdio.h>

int input(double *data, int n) {
    char temp;
    int flag = 0;
    for (int i = 0; i < n; i++) {
        if (scanf("%lf%c", &data[i], &temp) != 2 || (temp != '\n' && temp != ' ')) {
            flag = 1;
            break;
        }
    }
    return flag;
}

void output(double *data, int n) {
    for (int i = 0; i < n; i++) {
        printf("%.2lf", data[i]);
        if (i < n - 1) {
            printf(" ");
        }
    }
}