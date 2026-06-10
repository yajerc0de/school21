#include <stdio.h>
#define NMAX 10

int input(int *a, int *n);
void output(int *a, int *n);
int max(int *a, int *n);
int min(int *a, int *n);
double mean(int *a, int *n);
double variance(int *a, int *n);

void output_result(int max_v, int min_v, double mean_v, double variance_v);

int main() {
    int n, data[NMAX];
    int inp = input(data, &n);
    if (inp) {
        printf("n/a");
        return 0;
    }
    output(data, &n);
    output_result(max(data, &n), min(data, &n), mean(data, &n), variance(data, &n));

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
    printf("\n");
}

int max(int *a, int *n) {
    int max_v = *(a + 0);
    for (int *p = a; p - a < *n; p++) {
        if (*p > max_v) {
            max_v = *p;
        }
    }
    return max_v;
}

int min(int *a, int *n) {
    int min_v = *(a + 0);
    for (int *p = a; p - a < *n; p++) {
        if (*p < min_v) {
            min_v = *p;
        }
    }
    return min_v;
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

void output_result(int max_v, int min_v, double mean_v, double variance_v) {
    printf("%d %d %f %f", max_v, min_v, mean_v, variance_v);
}