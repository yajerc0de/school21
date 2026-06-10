#include "bst.h"

#include <stdlib.h>

t_btree bstree_create_node(int item) {
    t_btree node = (t_btree)malloc(sizeof(BSTNode));  // Выделение памяти под узел
    if (node != NULL) {
        node->value = item;  // Установка значения узла
        node->left = NULL;   // Инициализация левого потомка
        node->right = NULL;  // Инициализация правого потомка
    }
    return node;  // Возвращаем указатель на созданный узел
}

void bstree_insert(t_btree *root, int item, int (*cmpf)(int, int)) {
    if (*root == NULL) {
        *root = bstree_create_node(item);
    } else {
        if (cmpf(item, (*root)->value) < 0) {
            bstree_insert(&(*root)->left, item, cmpf);
        } else {
            bstree_insert(&(*root)->right, item, cmpf);
        }
    }
}

void bstree_apply_infix(t_btree *root, void (*applyf)(int)) {
    if (*root != NULL) {
        bstree_apply_infix(&(*root)->left, applyf);
        applyf((*root)->value);
        bstree_apply_infix(&(*root)->right, applyf);
    }
}

void bstree_apply_prefix(t_btree *root, void (*applyf)(int)) {
    if (*root != NULL) {
        applyf((*root)->value);
        bstree_apply_prefix(&(*root)->left, applyf);
        bstree_apply_prefix(&(*root)->right, applyf);
    }
}

void bstree_apply_postfix(t_btree *root, void (*applyf)(int)) {
    if (*root != NULL) {
        bstree_apply_postfix(&(*root)->left, applyf);
        bstree_apply_postfix(&(*root)->right, applyf);
        applyf((*root)->value);
    }
}