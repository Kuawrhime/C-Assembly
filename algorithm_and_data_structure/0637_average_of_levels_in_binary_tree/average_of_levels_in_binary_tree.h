/*
** KORO PROJECT, 2025
** LeetCode 637  Average of Levels in Binary Tree
** File description:
*/

#ifndef AVERAGE_OF_LEVELS_IN_BINARY_TREE_H_
    #define AVERAGE_OF_LEVELS_IN_BINARY_TREE_H_

typedef struct tree_node_s {
    int val;
    struct tree_node_s *left;
    struct tree_node_s *right;
} tree_node_t;

double *average_of_levels(tree_node_t *root, int *return_size);

#endif /* !AVERAGE_OF_LEVELS_IN_BINARY_TREE_H_ */
