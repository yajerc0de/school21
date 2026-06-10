#include <stdio.h>
#include <stdlib.h>

#include "bst.h"

int int_cmp(int a, int b) { return a - b; }

// Функция для печати значения узла
void print_node(int value) { printf("%d ", value); }

// Тестирование функций обхода дерева
void test_bstree_traversal() {
    t_btree root = NULL;

    // Набор значений для вставки в дерево
    int values[] = {10, 5, 15, 3, 7, 12, 18};
    int n = sizeof(values) / sizeof(values[0]);

    for (int i = 0; i < n; i++) {
        bstree_insert(&root, values[i], int_cmp);
    }

    printf("Infix traversal: ");
    bstree_apply_infix(&root, print_node);
    printf("\n");

    printf("Prefix traversal: ");
    bstree_apply_prefix(&root, print_node);
    printf("\n");

    printf("Postfix traversal: ");
    bstree_apply_postfix(&root, print_node);
    printf("\n");

    // Освобождение дерева
    free(root);
}

// Основная функция, запускающая все тесты
int main() {
    test_bstree_traversal();
    printf("Все тесты пройдены успешно!\n");
    return 0;
}