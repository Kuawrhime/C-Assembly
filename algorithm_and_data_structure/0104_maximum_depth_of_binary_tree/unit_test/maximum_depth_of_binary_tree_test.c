#include <criterion/criterion.h>
#include "../maximum_depth_of_binary_tree.h"

Test(maximum_depth_of_binary_tree, example1)
{
    tree_node_t n15 = {15, NULL, NULL};
    tree_node_t n7 = {7, NULL, NULL};
    tree_node_t n20 = {20, &n15, &n7};
    tree_node_t n9 = {9, NULL, NULL};
    tree_node_t root = {3, &n9, &n20};

    cr_assert_eq(max_depth(&root), 3);
}

Test(maximum_depth_of_binary_tree, empty_tree)
{
    cr_assert_eq(max_depth(NULL), 0);
}

Test(maximum_depth_of_binary_tree, single_node)
{
    tree_node_t root = {1, NULL, NULL};

    cr_assert_eq(max_depth(&root), 1);
}
