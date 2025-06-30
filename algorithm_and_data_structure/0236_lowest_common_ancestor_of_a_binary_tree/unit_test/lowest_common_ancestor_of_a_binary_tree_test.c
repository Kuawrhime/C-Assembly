#include <criterion/criterion.h>
#include "../lowest_common_ancestor_of_a_binary_tree.h"

Test(lowest_common_ancestor_of_a_binary_tree, example1)
{
    tree_node_t n7 = {7, NULL, NULL};
    tree_node_t n4 = {4, NULL, NULL};
    tree_node_t n6 = {6, NULL, NULL};
    tree_node_t n2 = {2, &n7, &n4};
    tree_node_t n0 = {0, NULL, NULL};
    tree_node_t n8 = {8, NULL, NULL};
    tree_node_t n1 = {1, &n0, &n8};
    tree_node_t n5 = {5, &n6, &n2};
    tree_node_t root = {3, &n5, &n1};
    tree_node_t *res = lowest_common_ancestor(&root, &n5, &n1);

    cr_assert_eq(res, &root);
}

Test(lowest_common_ancestor_of_a_binary_tree, ancestor_is_descendant)
{
    tree_node_t n7 = {7, NULL, NULL};
    tree_node_t n4 = {4, NULL, NULL};
    tree_node_t n6 = {6, NULL, NULL};
    tree_node_t n2 = {2, &n7, &n4};
    tree_node_t n5 = {5, &n6, &n2};
    tree_node_t *res = lowest_common_ancestor(&n5, &n5, &n4);

    cr_assert_eq(res, &n5);
}
