#include "notation.h"

int precedence(char op);
double do_function(stack *st, char operator, double x);
double do_operation(stack *st, char operator, double x);
double to_doub(char op, double x);

int precedence(char op) {
    const char functions[] = "SCTGQL";
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    if (strchr(functions, op)) return 3;
    return 0;
}

void infix_to_postfix(const char *infix, char *postfix) {
    const char operators[] = "+-*/SCTGQL";
    stack *st = init();
    int j = 0;

    for (int i = 0; infix[i]; i++) {
        if ((infix[i] >= '0' && infix[i] <= '9') || infix[i] == 'x') {
            postfix[j++] = infix[i];
        } else if (infix[i] == '(') {
            push(st, infix[i]);
        } else if (infix[i] == ')') {
            while (st->len > 0 && get(st) != '(') {
                postfix[j++] = pop(st);
            }
            pop(st);
        } else if (strchr(operators, infix[i])) {
            while (st->len > 0 && precedence(get(st)) > precedence(infix[i]) && !is_empty(st)) {
                postfix[j++] = pop(st);
            }
            push(st, infix[i]);
        }
    }

    while (!is_empty(st)) {
        postfix[j++] = pop(st);
    }

    postfix[j] = '\0';
    destroy(st);
}

double calculate(char *expr, double x) {
    const char operators[] = "+-*/SCTGQL";
    const char functions[] = "SCTGQL";
    stack *st = init();
    double res;
    while (*expr) {
        if (strchr(operators, *expr)) {
            if (strchr(functions, *expr)) {
                res = do_function(st, *expr, x);
            } else
                res = do_operation(st, *expr, x);
            push_d(st, res);
        } else if (*expr >= '0' && *expr <= '9') {
            push_d(st, *expr - '0');
        } else if (*expr == 'x') {
            push(st, *expr);
        }  // else
           // printf("Unknown character: %c ", *expr);
        expr++;
    }
    res = pop_d(st);
    destroy(st);
    return res;
}

double do_function(stack *st, char function, double x) {
    double op, res;
    if (is_char(st))
        op = to_doub(pop(st), x);
    else
        op = pop_d(st);
    switch (function) {
        case 'S':
            res = sin(op);
            break;
        case 'C':
            res = cos(op);
            break;
        case 'T':
            res = tan(op);
            break;
        case 'G':
            res = 1 / tan(op);
            break;
        case 'Q':
            res = sqrt(op);
            break;
        case 'L':
            res = log(op);
    }
    return res;
}

double do_operation(stack *st, char operator, double x) {
    double op1, op2, res;
    if (is_char(st))
        op1 = to_doub(pop(st), x);
    else
        op1 = pop_d(st);
    if (is_char(st))
        op2 = to_doub(pop(st), x);
    else
        op2 = pop_d(st);

    switch (operator) {
        case '+':
            res = op2 + op1;
            break;
        case '-':
            res = op2 - op1;
            break;
        case '*':
            res = op2 * op1;
            break;
        case '/':
            if (op1 == 0) {
                res = 0;
            } else
                res = op2 / op1;
    }
    return res;
}

double to_doub(char op, double x) {
    double res = 0;
    if (op == 'x')
        res = x;
    else if (op >= '0' && op <= '9')
        res = op - '0';
    // else
    // printf("Unknown character: %c \n", op);
    return res;
}
