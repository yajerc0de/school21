#ifndef STACK_H
#define STACK_H

#include <stdio.h>
#include <stdlib.h>

// Структура для элемента стека
typedef struct StackNode {
    int data;
    struct StackNode *next;
} StackNode;

// Структура для стека
typedef struct {
    StackNode *top;
} Stack;

// Инициализация стека
void stack_init(Stack *stack);

// Добавление элемента в стек
int stack_push(Stack *stack, int value);

// Удаление элемента из стека
int stack_pop(Stack *stack);

void stack_destroy(Stack *stack);

#endif
