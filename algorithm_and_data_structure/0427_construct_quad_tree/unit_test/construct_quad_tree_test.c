#include <criterion/criterion.h>
#include "../construct_quad_tree.h"

Test(construct_quad_tree, mixed_grid)
{
    int r0[] = {0, 1};
    int r1[] = {1, 0};
    int *grid[] = {r0, r1};
    quad_node_t *root = construct(grid, 2);

    cr_assert_eq(root->is_leaf, 0);
    cr_assert_eq(root->top_left->is_leaf, 1);
    cr_assert_eq(root->top_left->val, 0);
    cr_assert_eq(root->top_right->val, 1);
    cr_assert_eq(root->bottom_left->val, 1);
    cr_assert_eq(root->bottom_right->val, 0);
}

Test(construct_quad_tree, uniform_grid)
{
    int r0[] = {1, 1};
    int r1[] = {1, 1};
    int *grid[] = {r0, r1};
    quad_node_t *root = construct(grid, 2);

    cr_assert_eq(root->is_leaf, 1);
    cr_assert_eq(root->val, 1);
}
