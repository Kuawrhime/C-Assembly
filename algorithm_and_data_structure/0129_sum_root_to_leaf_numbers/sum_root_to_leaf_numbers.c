/*
** KORO PROJECT, 2025
** LeetCode 129  Sum Root to Leaf Numbers
** File description:
*/

#include <stddef.h>
#include "sum_root_to_leaf_numbers.h"

static int helper(tree_node_t const *node, int current)
{
    if (node == NULL)
        return (0);
    current = current * 10 + node->val;
    if (node->left == NULL && node->right == NULL)
        return (current);
    return (helper(node->left, current) + helper(node->right, current));
}

int sum_numbers(tree_node_t const *root)
{
    return (helper(root, 0));
}
