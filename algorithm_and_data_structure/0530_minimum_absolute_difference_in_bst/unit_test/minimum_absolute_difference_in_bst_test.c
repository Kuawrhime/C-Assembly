#include <criterion/criterion.h>
#include "../minimum_absolute_difference_in_bst.h"

Test(minimum_absolute_difference_in_bst, example1)
{
    tree_node_t n1 = {1, NULL, NULL};
    tree_node_t n3 = {3, NULL, NULL};
    tree_node_t n2 = {2, &n1, &n3};
    tree_node_t n6 = {6, NULL, NULL};
    tree_node_t root = {4, &n2, &n6};

    cr_assert_eq(get_minimum_difference(&root), 1);
}

Test(minimum_absolute_difference_in_bst, example2)
{
    tree_node_t n12 = {12, NULL, NULL};
    tree_node_t n49 = {49, NULL, NULL};
    tree_node_t n48 = {48, &n12, &n49};
    tree_node_t root = {1, NULL, &n48};

    cr_assert_eq(get_minimum_difference(&root), 1);
}
