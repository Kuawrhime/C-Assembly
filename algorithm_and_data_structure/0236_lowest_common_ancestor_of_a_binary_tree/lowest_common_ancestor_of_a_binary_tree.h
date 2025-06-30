/*
** KORO PROJECT, 2025
** LeetCode 236  Lowest Common Ancestor of a Binary Tree
** File description:
*/

#ifndef LOWEST_COMMON_ANCESTOR_OF_A_BINARY_TREE_H_
    #define LOWEST_COMMON_ANCESTOR_OF_A_BINARY_TREE_H_

typedef struct tree_node_s {
    int val;
    struct tree_node_s *left;
    struct tree_node_s *right;
} tree_node_t;

tree_node_t *lowest_common_ancestor(tree_node_t *root, tree_node_t *p,
    tree_node_t *q);

#endif /* !LOWEST_COMMON_ANCESTOR_OF_A_BINARY_TREE_H_ */
