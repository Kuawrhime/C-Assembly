/*
** KORO PROJECT, 2025
** LeetCode 104  Maximum Depth of Binary Tree
** File description:
*/

#ifndef MAXIMUM_DEPTH_OF_BINARY_TREE_H_
    #define MAXIMUM_DEPTH_OF_BINARY_TREE_H_

typedef struct tree_node_s {
    int val;
    struct tree_node_s *left;
    struct tree_node_s *right;
} tree_node_t;

int max_depth(tree_node_t const *root);

#endif /* !MAXIMUM_DEPTH_OF_BINARY_TREE_H_ */
