/*
** KORO PROJECT, 2025
** LeetCode 102  Binary Tree Level Order Traversal
** File description:
*/

#ifndef BINARY_TREE_LEVEL_ORDER_TRAVERSAL_H_
    #define BINARY_TREE_LEVEL_ORDER_TRAVERSAL_H_

typedef struct tree_node_s {
    int val;
    struct tree_node_s *left;
    struct tree_node_s *right;
} tree_node_t;

int **level_order(tree_node_t *root, int *return_size,
    int **return_col_sizes);

#endif /* !BINARY_TREE_LEVEL_ORDER_TRAVERSAL_H_ */
