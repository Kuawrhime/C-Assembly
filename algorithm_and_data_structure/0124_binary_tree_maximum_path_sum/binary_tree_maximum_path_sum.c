/*
** KORO PROJECT, 2025
** LeetCode 124  Binary Tree Maximum Path Sum
** File description:
*/

#include <stddef.h>
#include "binary_tree_maximum_path_sum.h"

static int max_gain(tree_node_t const *node, int *best)
{
    int left_gain;
    int right_gain;
    int price_newpath;

    if (node == NULL)
        return (0);
    left_gain = max_gain(node->left, best);
    right_gain = max_gain(node->right, best);
    if (left_gain < 0)
        left_gain = 0;
    if (right_gain < 0)
        right_gain = 0;
    price_newpath = node->val + left_gain + right_gain;
    if (price_newpath > *best)
        *best = price_newpath;
    return (node->val + (left_gain > right_gain ? left_gain : right_gain));
}

int max_path_sum(tree_node_t const *root)
{
    int best = root->val;

    max_gain(root, &best);
    return (best);
}
