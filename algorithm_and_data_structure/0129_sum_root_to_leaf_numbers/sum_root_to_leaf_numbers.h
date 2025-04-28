/*
** KORO PROJECT, 2025
** LeetCode 129  Sum Root to Leaf Numbers
** File description:
*/

#ifndef SUM_ROOT_TO_LEAF_NUMBERS_H_
    #define SUM_ROOT_TO_LEAF_NUMBERS_H_

typedef struct tree_node_s {
    int val;
    struct tree_node_s *left;
    struct tree_node_s *right;
} tree_node_t;

int sum_numbers(tree_node_t const *root);

#endif /* !SUM_ROOT_TO_LEAF_NUMBERS_H_ */
