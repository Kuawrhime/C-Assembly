/*
** KORO PROJECT, 2025
** LeetCode 105  Construct Binary Tree from Preorder and Inorder Traversal
** File description:
*/

#ifndef CONSTRUCT_BINARY_TREE_FROM_PREORDER_AND_INORDER_TRAVERSAL_H_
    #define CONSTRUCT_BINARY_TREE_FROM_PREORDER_AND_INORDER_TRAVERSAL_H_

typedef struct tree_node_s {
    int val;
    struct tree_node_s *left;
    struct tree_node_s *right;
} tree_node_t;

tree_node_t *build_tree(int const *preorder, int preorder_size,
    int const *inorder, int inorder_size);

#endif /* !CONSTRUCT_BINARY_TREE_FROM_PREORDER_AND_INORDER_TRAVERSAL_H_ */
