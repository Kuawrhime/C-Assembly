/*
** KORO PROJECT, 2025
** LeetCode 117  Populating Next Right Pointers in Each Node II
** File description:
*/

#ifndef POPULATING_NEXT_RIGHT_POINTERS_IN_EACH_NODE_II_H_
    #define POPULATING_NEXT_RIGHT_POINTERS_IN_EACH_NODE_II_H_

typedef struct next_node_s {
    int val;
    struct next_node_s *left;
    struct next_node_s *right;
    struct next_node_s *next;
} next_node_t;

next_node_t *tree_connect(next_node_t *root);

#endif /* !POPULATING_NEXT_RIGHT_POINTERS_IN_EACH_NODE_II_H_ */
