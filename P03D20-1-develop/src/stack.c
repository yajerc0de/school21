#include "stack.h"

stack *init() {
    stack *st = malloc(sizeof(stack));
    st->capacity = 30;
    st->arr = calloc(st->capacity, sizeof(char));
    for (int i = 0; i < st->capacity; i++) st->arr[i] = ' ';
    st->d_arr = calloc(st->capacity, sizeof(double));
    for (int i = 0; i < st->capacity; i++) st->d_arr[i] = NU;
    st->len = 0;
    return st;
}

int alloc(stack *st) {
    int res = 1;
    st->capacity += 30;
    char *old_arr = st->arr;
    st->arr = realloc(st->arr, st->capacity * sizeof(char));
    if (st->arr == NULL) {
        st->arr = old_arr;
        res = 0;
    }
    double *old_d_arr = st->d_arr;
    st->d_arr = realloc(st->d_arr, st->capacity * sizeof(double));
    if (st->d_arr == NULL) {
        st->d_arr = old_d_arr;
        res = 0;
    }
    if (!res) st->capacity -= 30;
    return res;
}

void push(stack *st, char ch) {
    int res = 1;
    if (st->len >= st->capacity) res = alloc(st);
    if (res) {
        st->arr[st->len] = ch;
        st->d_arr[st->len++] = NU;
    }
}

void push_d(stack *st, double d) {
    int res = 1;
    if (st->len >= st->capacity) res = alloc(st);
    if (res) {
        st->d_arr[st->len] = d;
        st->arr[st->len++] = ' ';
    }
}

// return ' ' if the value is double
char pop(stack *st) {
    char last = ' ';
    if (st->len != 0)
        if (st->arr[(st->len) - 1] != ' ') last = st->arr[(st->len--) - 1];
    return last;
}

// return NU if the value is char
double pop_d(stack *st) {
    double last = NU;
    if (st->len != 0) last = st->d_arr[(st->len--) - 1];
    return last;
}

char get(stack *st) {
    char last = ' ';
    if (st->len != 0) last = st->arr[st->len - 1];
    return last;
}

int is_char(stack *st) { return (st->d_arr[st->len - 1] == NU) ? 1 : 0; }

int is_empty(stack *st) { return (st->len == 0) ? 1 : 0; }

void destroy(stack *st) {
    if (st != NULL) {
        free(st->arr);
        free(st->d_arr);
        free(st);
    }
}
