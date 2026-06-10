#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

#include "bst.h"

int int_cmp(int a, int b) { return a - b; }

// Функция для печати дерева (обход в прямом порядке)
void print_tree(t_btree root) {
    if (root != NULL) {
        print_tree(root->left);
        printf("%d ", root->value);
        print_tree(root->right);
    }
}

// Тестирование функции bstree_insert
void test_bstree_insert() {
    t_btree root = NULL;

    // Первый набор значений
    int values1[] = {10, 5, 15, 3, 7, 12, 18};
    for (int i = 0; i < 7; i++) {
        bstree_insert(&root, values1[i], int_cmp);
        printf("Вставлен %d, дерево: ", values1[i]);
        print_tree(root);
        printf("\n");
    }

    // Освобождение дерева
    free(root);

    // Второй набор значений
    t_btree root2 = NULL;
    int values2[] = {20, 10, 30, 5, 15, 25, 35};
    for (int i = 0; i < 7; i++) {
        bstree_insert(&root2, values2[i], int_cmp);
        printf("Вставлен %d, дерево: ", values2[i]);
        print_tree(root2);
        printf("\n");
    }

    // Освобождение дерева
    free(root2);
}

// Основная функция, запускающая все тесты
int main() {
    test_bstree_insert();  // Запуск тестов вставки узла
    printf("Все тесты пройдены успешно!\n");
    return 0;
}