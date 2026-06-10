#include <stdio.h>
#include <stdlib.h>

#include "../data_libs/data_io.h"
#include "../data_module/data_process.h"
#include "../yet_another_decision_module/decision.h"
#include "main_sort.h"

int main(void) {
    double *data;
    int n;
    int temp;
    int flag = 1;
    if (scanf("%d", &n) != 1 || n <= 0 || ((temp = getchar()) != '\n' && temp != ' ' && temp != EOF)) {
        printf("n/a");
    } else {
        data = (double *)malloc(n * sizeof(double));

        printf("LOAD DATA...\n");

        if (input(data, n) == 1) {
            printf("n/a");
            flag = 1;
        } else {
            printf("RAW DATA:\n\t");
            output(data, n);

            printf("\nNORMALIZED DATA:\n\t");
            if (normalization(data, n)) {
                output(data, n);
                printf("\nSORTED NORMALIZED DATA:\n\t");
                sort(data, n);
                output(data, n);
            } else {
                printf("ERROR");
            }

            printf("\nFINAL DECISION:\n\t");
            if (make_decision(data, n)) {
                printf("YES");
            } else {
                printf("NO");
            }
        }
        free(data);
    }
    return flag;
}
