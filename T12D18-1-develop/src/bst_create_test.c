#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

#include "bst.h"

// Тестирование функции bstree_create_node
void test_bstree_create_node() {
    // Тест 1: Создание узла с значением 10
    t_btree node1 = bstree_create_node(10);
    assert(node1 != NULL);       // Убеждаемся, что узел был успешно создан
    assert(node1->value == 10);  // Проверяем значение узла
    assert(node1->left == NULL);  // Убеждаемся, что левый потомок не установлен
    assert(node1->right == NULL);  // Убеждаемся, что правый потомок не установлен
    printf("Тест 1 пройден: Создание узла со значением 10\n");

    // Тест 2: Создание узла с значением -5
    t_btree node2 = bstree_create_node(-5);
    assert(node2 != NULL);       // Убеждаемся, что узел был успешно создан
    assert(node2->value == -5);  // Проверяем значение узла
    assert(node2->left == NULL);  // Убеждаемся, что левый потомок не установлен
    assert(node2->right == NULL);  // Убеждаемся, что правый потомок не установлен
    printf("Тест 2 пройден: Создание узла со значением -5\n");

    // Освобождение выделенной памяти
    free(node1);
    free(node2);
}

// Основная функция, запускающая все тесты
int main() {
    test_bstree_create_node();  // Запуск тестов создания узла
    printf("Все тесты пройдены успешно!\n");
    return 0;
}