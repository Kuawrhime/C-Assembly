/*
** KORO PROJECT, 2025
** LeetCode 173  Binary Search Tree Iterator
** File description:
*/

#include <stdlib.h>
#include "binary_search_tree_iterator.h"

static void push_left(bst_iterator_t *it, tree_node_t *node)
{
    while (node != NULL) {
        if (it->top == it->capacity) {
            it->capacity *= 2;
            it->stack = realloc(it->stack,
                sizeof(tree_node_t *) * it->capacity);
        }
        it->stack[it->top++] = node;
        node = node->left;
    }
}

bst_iterator_t *bst_iterator_create(tree_node_t *root)
{
    bst_iterator_t *it = malloc(sizeof(bst_iterator_t));

    it->capacity = 16;
    it->top = 0;
    it->stack = malloc(sizeof(tree_node_t *) * it->capacity);
    push_left(it, root);
    return (it);
}

void bst_iterator_free(bst_iterator_t *it)
{
    free(it->stack);
    free(it);
}

int bst_iterator_has_next(bst_iterator_t const *it)
{
    return (it->top > 0);
}

int bst_iterator_next(bst_iterator_t *it)
{
    tree_node_t *node = it->stack[--it->top];

    push_left(it, node->right);
    return (node->val);
}
