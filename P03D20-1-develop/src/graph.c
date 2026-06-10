#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "notation.h"
#include "st_convert.h"
#include "stack.h"

#define WIDTH 80
#define HEIGHT 25
#define X_END (4 * M_PI)

double evaluate(char *postfix, double x);
void draw_graph(char *postfix);

int main() {
    char *expr = input();
    // printf("expresion: %s\n", expr);
    char *postfix_expr = malloc(strlen(expr) * sizeof(char));
    infix_to_postfix(expr, postfix_expr);
    // printf("notation: %s\n", postfix_expr);
    draw_graph(postfix_expr);
    free(expr);
    free(postfix_expr);
    return 0;
}

void draw_graph(char *postfix) {
    char graph[HEIGHT][WIDTH + 1];
    double y_val[HEIGHT];
    for (int i = 0; i < HEIGHT; i++) y_val[i] = ((2.0 / 25 + 0.0034) * i - 1.0);

    for (int i = 0; i < HEIGHT; i++) {
        for (int j = 0; j < WIDTH; j++) {
            graph[i][j] = '.';
        }
        graph[i][WIDTH] = '\0';
    }

    for (int i = 0; i < WIDTH; i++) {
        double x = X_END / (WIDTH - 1) * i;
        double y = evaluate(postfix, x);
        int y_index = -1;
        int more = 1;
        for (int u = 0; u < HEIGHT; u++) {
            if (y <= y_val[u]) more = 0;
            if (!more && y_index == -1) {
                if (y - y_val[u - 1] > y_val[u] - y)
                    y_index = u;
                else
                    y_index = u - 1;
            }
        }
        if (y >= -1.05 && y <= 1.05)
            if (y_index != -1) graph[y_index][i] = '*';
    }

    for (int i = 0; i < HEIGHT; i++) {
        printf("%s\n", graph[i]);
    }
}

double evaluate(char *postfix, double x) { return calculate(postfix, x); }
