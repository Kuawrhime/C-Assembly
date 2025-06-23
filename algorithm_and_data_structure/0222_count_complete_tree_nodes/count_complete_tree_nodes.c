/*
** KORO PROJECT, 2025
** LeetCode 222  Count Complete Tree Nodes
** File description:
*/

#include <stddef.h>
#include "count_complete_tree_nodes.h"

static int left_height(tree_node_t const *node)
{
    int h = 0;

    while (node != NULL) {
        h++;
        node = node->left;
    }
    return (h);
}

static int right_height(tree_node_t const *node)
{
    int h = 0;

    while (node != NULL) {
        h++;
        node = node->right;
    }
    return (h);
}

int count_nodes(tree_node_t const *root)
{
    int lh;
    int rh;

    if (root == NULL)
        return (0);
    lh = left_height(root);
    rh = right_height(root);
    if (lh == rh)
        return ((1 << lh) - 1);
    return (1 + count_nodes(root->left) + count_nodes(root->right));
}
