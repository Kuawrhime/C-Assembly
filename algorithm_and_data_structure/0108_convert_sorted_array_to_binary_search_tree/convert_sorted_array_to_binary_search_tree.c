/*
** KORO PROJECT, 2025
** LeetCode 108  Convert Sorted Array to Binary Search Tree
** File description:
*/

#include <stdlib.h>
#include "convert_sorted_array_to_binary_search_tree.h"

static tree_node_t *build(int const *nums, int lo, int hi)
{
    int mid;
    tree_node_t *node;

    if (lo > hi)
        return (NULL);
    mid = (lo + hi) / 2;
    node = malloc(sizeof(tree_node_t));
    node->val = nums[mid];
    node->left = build(nums, lo, mid - 1);
    node->right = build(nums, mid + 1, hi);
    return (node);
}

tree_node_t *sorted_array_to_bst(int const *nums, int nums_size)
{
    return (build(nums, 0, nums_size - 1));
}
