#ifndef BST_H
#define BST_H

typedef struct BSTNode {
    int value;              // Значение узла
    struct BSTNode *left;   // Левый потомок
    struct BSTNode *right;  // Правый потомок
} BSTNode;

typedef BSTNode *t_btree;

t_btree bstree_create_node(int item);
void bstree_insert(t_btree *root, int item, int (*cmpf)(int, int));
void bstree_apply_infix(t_btree *root, void (*applyf)(int));
void bstree_apply_prefix(t_btree *root, void (*applyf)(int));
void bstree_apply_postfix(t_btree *root, void (*applyf)(int));

#endif