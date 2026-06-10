/*
    Search module for the desired value from data array.

    Returned value must be:
        - "even"
        - ">= mean"
        - "<= mean + 3 * sqrt(variance)"
        - "!= 0"

        OR

        0
*/
#include <math.h>
#include <stdio.h>
#define NMAX 30

int input(int *a, int *n);
double mean(int *a, int *n);
double variance(int *a, int *n);

int output_result(double mean_v, double variance_v, int *a, int *n);

int main() {
    int n, data[NMAX];
    int inp = input(data, &n);
    if (inp) {
        printf("n/a");
        return 0;
    }
    int qwe = output_result(mean(data, &n), variance(data, &n), data, &n);
    printf("%d", qwe);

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

double mean(int *a, int *n) {
    double sum = 0;
    int size = *n;
    for (int *p = a; p - a < *n; p++) {
        sum += *p;
    }
    double mean_v = sum / size;
    return mean_v;
}

double variance(int *a, int *n) {
    double sum = 0;
    double mean1 = mean(a, n);
    int size = *n;
    for (int *p = a; p - a < *n; p++) {
        sum += (*p - mean1) * (*p - mean1);
    }
    double variance_v = sum / size;
    return variance_v;
}

int output_result(double mean_v, double variance_v, int *a, int *n) {
    for (int *p = a; p - a < *n; p++) {
        if (*p % 2 == 0 && *p >= mean_v && *p != 0 && *p <= (mean_v + 3 * sqrt(variance_v))) {
            return (*p);
        }
    }
    return 0;
}