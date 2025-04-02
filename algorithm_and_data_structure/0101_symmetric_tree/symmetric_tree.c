/*
** KORO PROJECT, 2025
** LeetCode 101  Symmetric Tree
** File description:
*/

#include <stddef.h>
#include "symmetric_tree.h"

static int is_mirror(tree_node_t const *a, tree_node_t const *b)
{
    if (a == NULL && b == NULL)
        return (1);
    if (a == NULL || b == NULL || a->val != b->val)
        return (0);
    return (is_mirror(a->left, b->right) && is_mirror(a->right, b->left));
}

int is_symmetric(tree_node_t const *root)
{
    if (root == NULL)
        return (1);
    return (is_mirror(root->left, root->right));
}
