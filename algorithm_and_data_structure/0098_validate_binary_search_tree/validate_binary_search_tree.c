/*
** KORO PROJECT, 2025
** LeetCode 98  Validate Binary Search Tree
** File description:
*/

#include <limits.h>
#include <stddef.h>
#include "validate_binary_search_tree.h"

static int valid(tree_node_t const *node, long min_val, long max_val)
{
    if (node == NULL)
        return (1);
    if (node->val <= min_val || node->val >= max_val)
        return (0);
    return (valid(node->left, min_val, node->val) &&
        valid(node->right, node->val, max_val));
}

int is_valid_bst(tree_node_t const *root)
{
    return (valid(root, LONG_MIN, LONG_MAX));
}
