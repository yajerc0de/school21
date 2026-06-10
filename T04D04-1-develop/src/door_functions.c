#include <math.h>
#include <stdio.h>

double an(double a);
double ber(double b);
double gip(double c);

int main() {
    int count = 42;
    double start = -M_PI;
    double end = M_PI;
    double step = (end - start) / (count - 1);

    for (int i = 0; i < count; i++) {
        double x = start + i * step;

        double q = an(x);
        double w = ber(x);
        double e = gip(x);

        printf("%.7f | ", x);
        if (isnan(q)) {
            printf("- | ");
        } else {
            printf("%.7f | ", q);
        }

        if (isnan(w)) {
            printf("- | ");
        } else {
            printf("%.7f | ", w);
        }

        if (isnan(e)) {
            printf("-\n");
        } else {
            printf("%.7f\n", e);
        }
    }
}

double an(double a) {
    double y;
    return y = pow(1, 3) / (pow(1, 2) + pow(a, 2));
}

double ber(double b) {
    double y;
    return y = sqrt(sqrt(pow(1, 4) + 4 * pow(b, 2) * pow(1, 2)) - pow(b, 2) - pow(1, 2));
}

double gip(double c) {
    double y;
    return y = 1 / pow(c, 2);
}