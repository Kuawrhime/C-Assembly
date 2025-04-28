#include <criterion/criterion.h>
#include "../sum_root_to_leaf_numbers.h"

Test(sum_root_to_leaf_numbers, example1)
{
    tree_node_t n2 = {2, NULL, NULL};
    tree_node_t n3 = {3, NULL, NULL};
    tree_node_t root = {1, &n2, &n3};

    cr_assert_eq(sum_numbers(&root), 25);
}

Test(sum_root_to_leaf_numbers, example2)
{
    tree_node_t n5 = {5, NULL, NULL};
    tree_node_t n1 = {1, NULL, NULL};
    tree_node_t n9 = {9, &n5, &n1};
    tree_node_t n0 = {0, NULL, NULL};
    tree_node_t root = {4, &n9, &n0};

    cr_assert_eq(sum_numbers(&root), 1026);
}

Test(sum_root_to_leaf_numbers, single_node)
{
    tree_node_t root = {7, NULL, NULL};

    cr_assert_eq(sum_numbers(&root), 7);
}
