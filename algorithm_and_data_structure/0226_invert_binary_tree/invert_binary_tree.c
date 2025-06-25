/*
** KORO PROJECT, 2025
** LeetCode 226  Invert Binary Tree
** File description:
*/

#include <stddef.h>
#include "invert_binary_tree.h"

tree_node_t *invert_tree(tree_node_t *root)
{
    tree_node_t *tmp;

    if (root == NULL)
        return (NULL);
    tmp = root->left;
    root->left = invert_tree(root->right);
    root->right = invert_tree(tmp);
    return (root);
}
