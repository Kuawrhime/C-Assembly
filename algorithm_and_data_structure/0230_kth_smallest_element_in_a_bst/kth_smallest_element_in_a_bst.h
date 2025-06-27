/*
** KORO PROJECT, 2025
** LeetCode 230  Kth Smallest Element in a BST
** File description:
*/

#ifndef KTH_SMALLEST_ELEMENT_IN_A_BST_H_
    #define KTH_SMALLEST_ELEMENT_IN_A_BST_H_

typedef struct tree_node_s {
    int val;
    struct tree_node_s *left;
    struct tree_node_s *right;
} tree_node_t;

int kth_smallest(tree_node_t const *root, int k);

#endif /* !KTH_SMALLEST_ELEMENT_IN_A_BST_H_ */
