#include <stdio.h>
#include <stdlib.h>

#include "../data_libs/data_io.h"
#include "decision.h"

int main(void) {
    double *data;
    int n;

    int temp;
    int flag = 1;
    if (scanf("%d%lc", &n, &temp) != 2 || n <= 0 || (temp != '\n' && temp != ' ' && temp != EOF)) {
        printf("n/a");
    } else {
        data = (double *)malloc(n * sizeof(double));
        if (input(data, n) == 1) {
            printf("n/a");
            flag = 1;
        } else {
            if (make_decision(data, n))
                printf("YES");
            else
                printf("NO");
        }
        free(data);
    }
    return flag;
}