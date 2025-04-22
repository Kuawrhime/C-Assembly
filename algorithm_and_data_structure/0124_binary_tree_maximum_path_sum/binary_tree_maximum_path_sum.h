/*
** KORO PROJECT, 2025
** LeetCode 124  Binary Tree Maximum Path Sum
** File description:
*/

#ifndef BINARY_TREE_MAXIMUM_PATH_SUM_H_
    #define BINARY_TREE_MAXIMUM_PATH_SUM_H_

typedef struct tree_node_s {
    int val;
    struct tree_node_s *left;
    struct tree_node_s *right;
} tree_node_t;

int max_path_sum(tree_node_t const *root);

#endif /* !BINARY_TREE_MAXIMUM_PATH_SUM_H_ */
