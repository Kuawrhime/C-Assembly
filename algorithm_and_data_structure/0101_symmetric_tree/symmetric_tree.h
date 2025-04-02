/*
** KORO PROJECT, 2025
** LeetCode 101  Symmetric Tree
** File description:
*/

#ifndef SYMMETRIC_TREE_H_
    #define SYMMETRIC_TREE_H_

typedef struct tree_node_s {
    int val;
    struct tree_node_s *left;
    struct tree_node_s *right;
} tree_node_t;

int is_symmetric(tree_node_t const *root);

#endif /* !SYMMETRIC_TREE_H_ */
