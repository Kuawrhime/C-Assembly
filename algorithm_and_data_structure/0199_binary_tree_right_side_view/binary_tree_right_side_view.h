/*
** KORO PROJECT, 2025
** LeetCode 199  Binary Tree Right Side View
** File description:
*/

#ifndef BINARY_TREE_RIGHT_SIDE_VIEW_H_
    #define BINARY_TREE_RIGHT_SIDE_VIEW_H_

typedef struct tree_node_s {
    int val;
    struct tree_node_s *left;
    struct tree_node_s *right;
} tree_node_t;

int *right_side_view(tree_node_t *root, int *return_size);

#endif /* !BINARY_TREE_RIGHT_SIDE_VIEW_H_ */
