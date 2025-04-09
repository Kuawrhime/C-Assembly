/*
** KORO PROJECT, 2025
** LeetCode 106  Construct Binary Tree from Inorder and Postorder Traversal
** File description:
*/

#ifndef CONSTRUCT_BINARY_TREE_FROM_INORDER_AND_POSTORDER_TRAVERSAL_H_
    #define CONSTRUCT_BINARY_TREE_FROM_INORDER_AND_POSTORDER_TRAVERSAL_H_

typedef struct tree_node_s {
    int val;
    struct tree_node_s *left;
    struct tree_node_s *right;
} tree_node_t;

tree_node_t *build_tree(int const *inorder, int inorder_size,
    int const *postorder, int postorder_size);

#endif /* !CONSTRUCT_BINARY_TREE_FROM_INORDER_AND_POSTORDER_TRAVERSAL_H_ */
