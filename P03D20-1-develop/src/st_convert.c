#include "st_convert.h"

char *input();
char *convert(char *expr);
char *unary_minus(char *expr);

char *input() {
    int cap = 8;
    int n = 0;
    char *expr = malloc(cap * sizeof(char));
    char ch = getchar();
    while (ch != '\n' && expr != NULL) {
        if (ch != ' ') {
            if (n >= cap - 1) {
                cap += 8;
                char *old = expr;
                expr = realloc(expr, cap * sizeof(char));
                if (expr == NULL) free(old);
            }
            if (expr != NULL) {
                expr[n] = ch;
                n++;
            }
        }
        ch = getchar();
    }
    if (expr != NULL) {
        expr[n] = '\0';
        expr = convert(expr);
        expr = unary_minus(expr);
    }
    return expr;
}

char *convert(char *expr) {
    char buffer[strlen(expr)];
    char *res = buffer;
    const int n = 6;  // size
    char *op[] = {"sin", "cos", "tan", "ctg", "sqrt", "ln"};
    const char op_ch[] = {'S', 'C', 'T', 'G', 'Q', 'L'};
    int min_ind = 0;
    int len = 0;  // res
    int op_ind;
    char *temp;
    while (min_ind != NUL) {
        min_ind = NUL;
        for (int i = 0; i < n; i++) {
            temp = strstr(expr + len, op[i]);
            if (temp != NULL)
                if (temp - expr < min_ind) {
                    min_ind = temp - expr;
                    op_ind = i;
                }
        }
        if (min_ind != NUL) {
            for (char *p = expr + len; p < expr + min_ind; p++) *(res++) = *p;
            *(res++) = op_ch[op_ind];
            len = min_ind + strlen(op[op_ind]);
        }
    }
    for (char *p = expr + len; *p; p++) *(res++) = *p;
    *res = '\0';
    strcpy(expr, buffer);
    return expr;
}

char *unary_minus(char *expr) {
    char buffer[strlen(expr)];
    char *res = buffer;
    if (strlen(expr) > 0) {
        if (expr[0] == '-') *(res++) = '0';
        *(res++) = expr[0];
    }
    for (size_t i = 1; i < strlen(expr); i++) {
        if (expr[i] == '-') {
            if (expr[i - 1] == '(') {
                *(res++) = '0';
                *(res++) = '-';
            } else {
                *(res++) = expr[i];
            }
        } else {
            *(res++) = expr[i];
        }
    }

    *res = '\0';
    strcpy(expr, buffer);
    return expr;
}
