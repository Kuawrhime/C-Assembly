/*
** KORO PROJECT, 2025
** LeetCode 98  Validate Binary Search Tree
** File description:
*/

#ifndef VALIDATE_BINARY_SEARCH_TREE_H_
    #define VALIDATE_BINARY_SEARCH_TREE_H_

typedef struct tree_node_s {
    int val;
    struct tree_node_s *left;
    struct tree_node_s *right;
} tree_node_t;

int is_valid_bst(tree_node_t const *root);

#endif /* !VALIDATE_BINARY_SEARCH_TREE_H_ */
