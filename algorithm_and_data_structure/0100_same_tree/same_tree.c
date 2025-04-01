/*
** KORO PROJECT, 2025
** LeetCode 100  Same Tree
** File description:
*/

#include <stddef.h>
#include "same_tree.h"

int is_same_tree(tree_node_t const *p, tree_node_t const *q)
{
    if (p == NULL && q == NULL)
        return (1);
    if (p == NULL || q == NULL || p->val != q->val)
        return (0);
    return (is_same_tree(p->left, q->left) &&
        is_same_tree(p->right, q->right));
}
