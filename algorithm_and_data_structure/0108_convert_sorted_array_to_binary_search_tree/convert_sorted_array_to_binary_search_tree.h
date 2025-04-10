/*
** KORO PROJECT, 2025
** LeetCode 108  Convert Sorted Array to Binary Search Tree
** File description:
*/

#ifndef CONVERT_SORTED_ARRAY_TO_BINARY_SEARCH_TREE_H_
    #define CONVERT_SORTED_ARRAY_TO_BINARY_SEARCH_TREE_H_

typedef struct tree_node_s {
    int val;
    struct tree_node_s *left;
    struct tree_node_s *right;
} tree_node_t;

tree_node_t *sorted_array_to_bst(int const *nums, int nums_size);

#endif /* !CONVERT_SORTED_ARRAY_TO_BINARY_SEARCH_TREE_H_ */
