#include <criterion/criterion.h>
#include <stdlib.h>
#include "../binary_tree_level_order_traversal.h"

static void free_res(int **res, int n)
{
    int i;

    for (i = 0; i < n; i++)
        free(res[i]);
    free(res);
}

Test(binary_tree_level_order_traversal, example1)
{
    tree_node_t n15 = {15, NULL, NULL};
    tree_node_t n7 = {7, NULL, NULL};
    tree_node_t n20 = {20, &n15, &n7};
    tree_node_t n9 = {9, NULL, NULL};
    tree_node_t root = {3, &n9, &n20};
    int n;
    int *cols;
    int **res = level_order(&root, &n, &cols);

    cr_assert_eq(n, 3);
    cr_assert_eq(cols[0], 1);
    cr_assert_eq(res[0][0], 3);
    cr_assert_eq(cols[1], 2);
    cr_assert_eq(res[1][0], 9);
    cr_assert_eq(res[1][1], 20);
    cr_assert_eq(cols[2], 2);
    cr_assert_eq(res[2][0], 15);
    cr_assert_eq(res[2][1], 7);
    free_res(res, n);
    free(cols);
}

Test(binary_tree_level_order_traversal, empty_tree)
{
    int n;
    int *cols;
    int **res = level_order(NULL, &n, &cols);

    cr_assert_eq(n, 0);
    free_res(res, n);
    free(cols);
}
