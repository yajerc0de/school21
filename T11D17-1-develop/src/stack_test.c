#include "stack.h"

#include <stdio.h>

#define SUCCESS 0
#define FAIL 1

#ifdef STACK
void test_stack_push() {
    Stack stack;
    stack_init(&stack);

    // Тест 1: Добавление элемента
    int result = stack_push(&stack, 42);
    printf("Test stack_push 1: Result: %s\n", result ? "SUCCESS" : "FAIL");

    // Тест 2: Добавление элемента в пустой стек
    stack_destroy(&stack);
    stack_init(&stack);
    result = stack_push(&stack, 99);
    printf("Test stack_push 2: Result: %s\n", result ? "SUCCESS" : "FAIL");
}

void test_stack_pop() {
    Stack stack;
    stack_init(&stack);

    // Тест 1: Удаление элемента из непустого стека
    stack_push(&stack, 42);
    int popped_value = stack_pop(&stack);
    printf("Test stack_pop 1: Result: %s\n", popped_value ? "SUCCESS" : "FAIL");

    // Тест 2: Удаление элемента из пустого стека
    stack_init(&stack);
    popped_value = stack_pop(&stack);
    printf("Test stack_pop 2: Result: %s\n", !popped_value ? "SUCCESS" : "FAIL");
}

int main() {
    printf("Running stack function tests...\n");

    printf("\nTesting stack_push...\n");
    test_stack_push();

    printf("\nTesting stack_pop...\n");
    test_stack_pop();

    return 0;
}
#endif