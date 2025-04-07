/*
** KORO PROJECT, 2025
** LeetCode 104  Maximum Depth of Binary Tree
** File description:
*/

#include <stddef.h>
#include "maximum_depth_of_binary_tree.h"

int max_depth(tree_node_t const *root)
{
    int left;
    int right;

    if (root == NULL)
        return (0);
    left = max_depth(root->left);
    right = max_depth(root->right);
    return ((left > right ? left : right) + 1);
}
