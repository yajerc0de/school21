#include <stdio.h>
#include <stdlib.h>

#include "../data_libs/data_io.h"
#include "data_process.h"

int main(void) {
    double *data;
    int n;
    int temp;
    int flag = 1;
    if (scanf("%d%lc", &n, &temp) != 2 || n <= 0 || (temp != '\n' && temp != ' ' && temp != EOF)) {
        printf("n/a");
    } else {
        // Don`t forget to allocate memory !
        data = (double *)malloc(n * sizeof(double));

        if (input(data, n) == 1) {
            printf("n/a");
            flag = 1;
        } else {
            if (normalization(data, n))
                output(data, n);
            else
                printf("ERROR");
        }
        free(data);
    }
    return flag;
}
