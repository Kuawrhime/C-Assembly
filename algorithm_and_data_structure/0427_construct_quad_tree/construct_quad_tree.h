/*
** KORO PROJECT, 2025
** LeetCode 427  Construct Quad Tree
** File description:
*/

#ifndef CONSTRUCT_QUAD_TREE_H_
    #define CONSTRUCT_QUAD_TREE_H_

typedef struct quad_node_s {
    int val;
    int is_leaf;
    struct quad_node_s *top_left;
    struct quad_node_s *top_right;
    struct quad_node_s *bottom_left;
    struct quad_node_s *bottom_right;
} quad_node_t;

quad_node_t *construct(int **grid, int grid_size);

#endif /* !CONSTRUCT_QUAD_TREE_H_ */
