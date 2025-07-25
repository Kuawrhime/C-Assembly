/*
** KORO PROJECT, 2025
** LeetCode 530  Minimum Absolute Difference in BST
** File description:
*/

#ifndef MINIMUM_ABSOLUTE_DIFFERENCE_IN_BST_H_
    #define MINIMUM_ABSOLUTE_DIFFERENCE_IN_BST_H_

typedef struct tree_node_s {
    int val;
    struct tree_node_s *left;
    struct tree_node_s *right;
} tree_node_t;

int get_minimum_difference(tree_node_t const *root);

#endif /* !MINIMUM_ABSOLUTE_DIFFERENCE_IN_BST_H_ */
