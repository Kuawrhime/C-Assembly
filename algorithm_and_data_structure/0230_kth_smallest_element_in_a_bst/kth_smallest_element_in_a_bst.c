/*
** KORO PROJECT, 2025
** LeetCode 230  Kth Smallest Element in a BST
** File description:
*/

#include <stddef.h>
#include "kth_smallest_element_in_a_bst.h"

static int inorder(tree_node_t const *node, int *k, int *result)
{
    if (node == NULL)
        return (0);
    if (inorder(node->left, k, result))
        return (1);
    (*k)--;
    if (*k == 0) {
        *result = node->val;
        return (1);
    }
    return (inorder(node->right, k, result));
}

int kth_smallest(tree_node_t const *root, int k)
{
    int result = -1;

    inorder(root, &k, &result);
    return (result);
}
