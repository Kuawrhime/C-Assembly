/*
** KORO PROJECT, 2025
** LeetCode 530  Minimum Absolute Difference in BST
** File description:
*/

#include <stddef.h>
#include "minimum_absolute_difference_in_bst.h"

static void inorder(tree_node_t const *node, int *prev, int *has_prev,
    int *best)
{
    int diff;

    if (node == NULL)
        return;
    inorder(node->left, prev, has_prev, best);
    if (*has_prev) {
        diff = node->val - *prev;
        if (diff < *best)
            *best = diff;
    }
    *prev = node->val;
    *has_prev = 1;
    inorder(node->right, prev, has_prev, best);
}

int get_minimum_difference(tree_node_t const *root)
{
    int prev = 0;
    int has_prev = 0;
    int best = 2147483647;

    inorder(root, &prev, &has_prev, &best);
    return (best);
}
