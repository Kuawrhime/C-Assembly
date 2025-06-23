/*
** KORO PROJECT, 2025
** LeetCode 222  Count Complete Tree Nodes
** File description:
*/

#ifndef COUNT_COMPLETE_TREE_NODES_H_
    #define COUNT_COMPLETE_TREE_NODES_H_

typedef struct tree_node_s {
    int val;
    struct tree_node_s *left;
    struct tree_node_s *right;
} tree_node_t;

int count_nodes(tree_node_t const *root);

#endif /* !COUNT_COMPLETE_TREE_NODES_H_ */
