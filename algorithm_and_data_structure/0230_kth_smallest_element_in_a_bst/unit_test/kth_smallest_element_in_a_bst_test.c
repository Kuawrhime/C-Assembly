#include <criterion/criterion.h>
#include "../kth_smallest_element_in_a_bst.h"

Test(kth_smallest_element_in_a_bst, example1)
{
    tree_node_t n2 = {2, NULL, NULL};
    tree_node_t n1 = {1, NULL, &n2};
    tree_node_t n4 = {4, NULL, NULL};
    tree_node_t root = {3, &n1, &n4};

    cr_assert_eq(kth_smallest(&root, 1), 1);
}

Test(kth_smallest_element_in_a_bst, example2)
{
    tree_node_t n1 = {1, NULL, NULL};
    tree_node_t n2 = {2, &n1, NULL};
    tree_node_t n4 = {4, NULL, NULL};
    tree_node_t n3 = {3, &n2, &n4};
    tree_node_t n6 = {6, NULL, NULL};
    tree_node_t root = {5, &n3, &n6};

    cr_assert_eq(kth_smallest(&root, 3), 3);
}
