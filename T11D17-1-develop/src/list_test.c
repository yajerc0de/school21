#include "list.h"

#include <stdio.h>
#include <stdlib.h>

#define SUCCESS 0
#define FAIL -1

// Прототипы тестовых функций
int test_add_door();
int test_remove_door();

int main() {
    int result;

    // Запускаем тесты
    result = test_add_door();
    if (result == SUCCESS) {
        printf("test_add_door: SUCCESS\n");
    } else {
        printf("test_add_door: FAIL\n");
    }

    result = test_remove_door();
    if (result == SUCCESS) {
        printf("test_remove_door: SUCCESS\n");
    } else {
        printf("test_remove_door: FAIL\n");
    }

    return 0;
}

int test_add_door() {
    struct door d1 = {1, 0};
    struct door d2 = {2, 0};
    struct door d3 = {3, 0};

    struct node* head = init(&d1);
    if (head == NULL) {
        return FAIL;  // Проверка на корректность инициализации
    }

    // Добавляем дверь d2
    printf("Adding door with id: %d\n", d2.id);
    add_door(head, &d2);

    // Проверяем текущее состояние списка
    printf("Current list after adding door %d: ", d2.id);
    struct node* curr = head;
    while (curr != NULL) {
        printf("%d ", curr->door.id);
        curr = curr->next;
    }
    printf("\n");

    // Добавляем дверь d3
    printf("Adding door with id: %d\n", d3.id);
    add_door(head, &d3);

    // Проверяем текущее состояние списка
    printf("Current list after adding door %d: ", d3.id);
    curr = head;
    while (curr != NULL) {
        printf("%d ", curr->door.id);
        curr = curr->next;
    }
    printf("\n");

    // Проверяем, что двери добавлены
    if (head->next == NULL || head->next->door.id != 2 || head->next->next == NULL ||
        head->next->next->door.id != 3) {
        destroy(head);  // Освобождение памяти
        return FAIL;
    }

    destroy(head);  // Освобождение памяти
    return SUCCESS;
}

int test_remove_door() {
    struct door d1 = {1, 0};
    struct door d2 = {2, 0};
    struct door d3 = {3, 0};

    struct node* head = init(&d1);
    if (head == NULL) {
        return FAIL;  // Проверка на корректность инициализации
    }

    add_door(head, &d2);
    add_door(head, &d3);

    // Удаляем второй элемент
    printf("Removing door with id: %d\n", d2.id);
    head = remove_door(head->next, head);  // Удаляем элемент с id 2

    // Проверяем текущее состояние списка
    printf("Current list after removing door %d: ", d2.id);
    struct node* curr = head;
    while (curr != NULL) {
        printf("%d ", curr->door.id);
        curr = curr->next;
    }
    printf("\n");

    // Проверяем, что элемент удален
    if (head->next == NULL || head->next->door.id != 3) {
        destroy(head);  // Освобождение памяти
        return FAIL;
    }

    // Проверяем, что удаление элемента из головы списка работает корректно
    printf("Removing door with id: %d\n", d1.id);
    head = remove_door(head, head);  // Удаляем элемент с id 1

    // Проверяем текущее состояние списка
    printf("Current list after removing door %d: ", d1.id);
    if (head == NULL) {
        printf("List is empty\n");
    } else {
        curr = head;
        while (curr != NULL) {
            printf("%d ", curr->door.id);
            curr = curr->next;
        }
    }
    printf("\n");

    // Проверяем, что остался только один элемент
    if (head == NULL || head->door.id != 3) {
        return FAIL;
    }

    destroy(head);  // Освобождение памяти
    return SUCCESS;
}