/*
** KORO PROJECT, 2025
** LeetCode 114  Flatten Binary Tree to Linked List
** File description:
*/

#ifndef FLATTEN_BINARY_TREE_TO_LINKED_LIST_H_
    #define FLATTEN_BINARY_TREE_TO_LINKED_LIST_H_

typedef struct tree_node_s {
    int val;
    struct tree_node_s *left;
    struct tree_node_s *right;
} tree_node_t;

void flatten(tree_node_t *root);

#endif /* !FLATTEN_BINARY_TREE_TO_LINKED_LIST_H_ */
