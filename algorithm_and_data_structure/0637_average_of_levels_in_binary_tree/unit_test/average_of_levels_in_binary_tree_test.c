#include <criterion/criterion.h>
#include <stdlib.h>
#include "../average_of_levels_in_binary_tree.h"

static int dbl_eq(double a, double b)
{
    return (a - b < 0.0001 && b - a < 0.0001);
}

Test(average_of_levels_in_binary_tree, example1)
{
    tree_node_t n15 = {15, NULL, NULL};
    tree_node_t n7 = {7, NULL, NULL};
    tree_node_t n20 = {20, &n15, &n7};
    tree_node_t n9 = {9, NULL, NULL};
    tree_node_t root = {3, &n9, &n20};
    int n;
    double *res = average_of_levels(&root, &n);

    cr_assert_eq(n, 3);
    cr_assert(dbl_eq(res[0], 3.0));
    cr_assert(dbl_eq(res[1], 14.5));
    cr_assert(dbl_eq(res[2], 11.0));
    free(res);
}

Test(average_of_levels_in_binary_tree, single_node)
{
    tree_node_t root = {5, NULL, NULL};
    int n;
    double *res = average_of_levels(&root, &n);

    cr_assert_eq(n, 1);
    cr_assert(dbl_eq(res[0], 5.0));
    free(res);
}
