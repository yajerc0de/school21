#ifndef LIST_H
#define LIST_H

#include "door_struct.h"

struct node {
    struct door door;
    struct node* next;
};

// Функция инициализации списка
struct node* init(struct door* door);
// Функция добавления двери в список
struct node* add_door(struct node* elem, struct door* door);
// Функция поиска двери по id
struct node* find_door(int door_id, struct node* root);
// Функция удаления двери из списка
struct node* remove_door(struct node* elem, struct node* root);
// Функция освобождения памяти списка
void destroy(struct node* root);

#endif