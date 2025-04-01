/*
** KORO PROJECT, 2025
** LeetCode 100  Same Tree
** File description:
*/

#ifndef SAME_TREE_H_
    #define SAME_TREE_H_

typedef struct tree_node_s {
    int val;
    struct tree_node_s *left;
    struct tree_node_s *right;
} tree_node_t;

int is_same_tree(tree_node_t const *p, tree_node_t const *q);

#endif /* !SAME_TREE_H_ */
