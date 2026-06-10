#include "list.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Инициализация узла списка
struct node* init(struct door* door) {
    struct node* new_node = (struct node*)malloc(sizeof(struct node));
    if (new_node) {
        new_node->door = *door;  // Копирование данных о двери
        new_node->next = NULL;   // Указатель на следующий NULL
    }
    return new_node;
}

// Добавление двери в список
struct node* add_door(struct node* head, struct door* door) {
    struct node* new_node = init(door);
    if (new_node == NULL) {
        return head;  // Не удалось создать новый узел
    }

    // Если список пуст, возвращаем новый узел как голову
    if (head == NULL) {
        return new_node;
    }

    // Находим последний узел списка
    struct node* current = head;
    while (current->next != NULL) {
        current = current->next;
    }

    // Добавляем новый узел в конец списка
    current->next = new_node;
    return head;  // Возвращаем голову списка
}

// Поиск двери по id
struct node* find_door(int door_id, struct node* root) {
    struct node* current = root;
    while (current != NULL) {
        if (current->door.id == door_id) {
            return current;  // Если нашли, возвращаем узел
        }
        current = current->next;  // Переход к следующему узлу
    }
    return NULL;  // Если не нашли, возвращаем NULL
}

// Удаление двери из списка
struct node* remove_door(struct node* elem, struct node* root) {
    if (root == NULL || elem == NULL) {
        return root;  // Если список пуст или элемент не найден
    }

    // Если элемент корень
    if (root == elem) {
        struct node* new_root = root->next;
        free(root);
        return new_root;
    }

    struct node* current = root;
    while (current->next != NULL && current->next != elem) {
        current = current->next;
    }

    if (current->next == NULL) {
        return root;
    }

    current->next = elem->next;
    free(elem);
    return root;
}

// Освобождение памяти, занимаемой списком
void destroy(struct node* root) {
    struct node* current = root;
    struct node* next_node;
    while (current != NULL) {
        next_node = current->next;  // Сохраняем адрес следующего узла
        free(current);              // Освобождаем текущий узел
        current = next_node;        // Переходим к следующему узлу
    }
}