/*
** KORO PROJECT, 2025
** LeetCode 427  Construct Quad Tree
** File description:
*/

#include <stdlib.h>
#include "construct_quad_tree.h"

static int all_same(int **grid, int r, int c, int size)
{
    int val = grid[r][c];
    int i;
    int j;

    for (i = r; i < r + size; i++)
        for (j = c; j < c + size; j++)
            if (grid[i][j] != val)
                return (0);
    return (1);
}

static quad_node_t *build(int **grid, int r, int c, int size)
{
    quad_node_t *node = malloc(sizeof(quad_node_t));
    int half;

    if (all_same(grid, r, c, size)) {
        node->val = grid[r][c];
        node->is_leaf = 1;
        node->top_left = NULL;
        node->top_right = NULL;
        node->bottom_left = NULL;
        node->bottom_right = NULL;
        return (node);
    }
    half = size / 2;
    node->val = 1;
    node->is_leaf = 0;
    node->top_left = build(grid, r, c, half);
    node->top_right = build(grid, r, c + half, half);
    node->bottom_left = build(grid, r + half, c, half);
    node->bottom_right = build(grid, r + half, c + half, half);
    return (node);
}

quad_node_t *construct(int **grid, int grid_size)
{
    return (build(grid, 0, 0, grid_size));
}
