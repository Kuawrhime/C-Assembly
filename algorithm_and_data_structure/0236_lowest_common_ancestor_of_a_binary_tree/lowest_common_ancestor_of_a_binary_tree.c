/*
** KORO PROJECT, 2025
** LeetCode 236  Lowest Common Ancestor of a Binary Tree
** File description:
*/

#include <stddef.h>
#include "lowest_common_ancestor_of_a_binary_tree.h"

tree_node_t *lowest_common_ancestor(tree_node_t *root, tree_node_t *p,
    tree_node_t *q)
{
    tree_node_t *left;
    tree_node_t *right;

    if (root == NULL || root == p || root == q)
        return (root);
    left = lowest_common_ancestor(root->left, p, q);
    right = lowest_common_ancestor(root->right, p, q);
    if (left != NULL && right != NULL)
        return (root);
    return (left != NULL ? left : right);
}
