/*
** KORO PROJECT, 2025
** LeetCode 226  Invert Binary Tree
** File description:
*/

#ifndef INVERT_BINARY_TREE_H_
    #define INVERT_BINARY_TREE_H_

typedef struct tree_node_s {
    int val;
    struct tree_node_s *left;
    struct tree_node_s *right;
} tree_node_t;

tree_node_t *invert_tree(tree_node_t *root);

#endif /* !INVERT_BINARY_TREE_H_ */
