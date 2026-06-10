#ifndef STACK_H
#define STACK_H

#include <stdlib.h>

#define NU -99999

typedef struct {
    char *arr;
    double *d_arr;
    int capacity;
    int len;
} stack;

stack *init();
void push(stack *st, char ch);
void push_d(stack *st, double d);
char pop(stack *st);
double pop_d(stack *st);
char get(stack *st);
int is_char(stack *st);
int is_empty(stack *st);
void destroy(stack *st);

#endif
