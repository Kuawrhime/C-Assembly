#include <criterion/criterion.h>
#include "../binary_tree_maximum_path_sum.h"

Test(binary_tree_maximum_path_sum, example1)
{
    tree_node_t n2 = {2, NULL, NULL};
    tree_node_t n3 = {3, NULL, NULL};
    tree_node_t root = {1, &n2, &n3};

    cr_assert_eq(max_path_sum(&root), 6);
}

Test(binary_tree_maximum_path_sum, negative_root)
{
    tree_node_t n15 = {15, NULL, NULL};
    tree_node_t n7 = {7, NULL, NULL};
    tree_node_t n20 = {20, &n15, &n7};
    tree_node_t n9 = {9, NULL, NULL};
    tree_node_t root = {-10, &n9, &n20};

    cr_assert_eq(max_path_sum(&root), 42);
}

Test(binary_tree_maximum_path_sum, single_negative_node)
{
    tree_node_t root = {-3, NULL, NULL};

    cr_assert_eq(max_path_sum(&root), -3);
}
