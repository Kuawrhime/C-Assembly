#include <criterion/criterion.h>
#include "../path_sum.h"

Test(path_sum, example1)
{
    tree_node_t n7 = {7, NULL, NULL};
    tree_node_t n2 = {2, NULL, NULL};
    tree_node_t n11 = {11, &n7, &n2};
    tree_node_t n4_left = {4, &n11, NULL};
    tree_node_t n13 = {13, NULL, NULL};
    tree_node_t n1 = {1, NULL, NULL};
    tree_node_t n4_right = {4, NULL, &n1};
    tree_node_t n8 = {8, &n13, &n4_right};
    tree_node_t root = {5, &n4_left, &n8};

    cr_assert_eq(has_path_sum(&root, 22), 1);
}

Test(path_sum, example2)
{
    tree_node_t n2 = {2, NULL, NULL};
    tree_node_t n3 = {3, NULL, NULL};
    tree_node_t root = {1, &n2, &n3};

    cr_assert_eq(has_path_sum(&root, 5), 0);
}

Test(path_sum, empty_tree)
{
    cr_assert_eq(has_path_sum(NULL, 0), 0);
}
