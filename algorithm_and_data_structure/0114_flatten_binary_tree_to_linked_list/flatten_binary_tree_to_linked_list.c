/*
** KORO PROJECT, 2025
** LeetCode 114  Flatten Binary Tree to Linked List
** File description:
*/

#include <stddef.h>
#include "flatten_binary_tree_to_linked_list.h"

void flatten(tree_node_t *root)
{
    tree_node_t *cur = root;
    tree_node_t *rightmost;

    while (cur != NULL) {
        if (cur->left != NULL) {
            rightmost = cur->left;
            while (rightmost->right != NULL)
                rightmost = rightmost->right;
            rightmost->right = cur->right;
            cur->right = cur->left;
            cur->left = NULL;
        }
        cur = cur->right;
    }
}
