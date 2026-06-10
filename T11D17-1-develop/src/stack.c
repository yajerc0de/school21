#include "stack.h"

#include <stdlib.h>

// Инициализация стека
void stack_init(Stack *stack) { stack->top = NULL; }

// Добавление элемента в стек
int stack_push(Stack *stack, int value) {
    StackNode *new_node = (StackNode *)malloc(sizeof(StackNode));
    if (new_node == NULL) {
        return 0;  // Не удалось выделить память
    }
    new_node->data = value;
    new_node->next = stack->top;
    stack->top = new_node;
    return 1;  // Успешно добавлено
}

// Удаление элемента из стека
int stack_pop(Stack *stack) {
    if (stack->top == NULL) {
        return 0;  // Стек пуст
    }
    StackNode *temp = stack->top;
    stack->top = stack->top->next;
    free(temp);
    return 1;  // Успешно удалено
}

// Уничтожение стека
void stack_destroy(Stack *stack) {
    while (stack->top != NULL) {
        StackNode *temp = stack->top;
        stack->top = stack->top->next;
        free(temp);
    }
}
