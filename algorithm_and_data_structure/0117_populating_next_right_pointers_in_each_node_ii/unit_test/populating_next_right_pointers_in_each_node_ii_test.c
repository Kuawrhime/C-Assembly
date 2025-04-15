#include <criterion/criterion.h>
#include "../populating_next_right_pointers_in_each_node_ii.h"

Test(populating_next_right_pointers_in_each_node_ii, example1)
{
    next_node_t n7 = {7, NULL, NULL, NULL};
    next_node_t n5 = {5, NULL, NULL, NULL};
    next_node_t n4 = {4, NULL, NULL, NULL};
    next_node_t n3 = {3, NULL, &n7, NULL};
    next_node_t n2 = {2, &n4, &n5, NULL};
    next_node_t root = {1, &n2, &n3, NULL};

    tree_connect(&root);
    cr_assert_null(root.next);
    cr_assert_eq(n2.next, &n3);
    cr_assert_null(n3.next);
    cr_assert_eq(n4.next, &n5);
    cr_assert_eq(n5.next, &n7);
    cr_assert_null(n7.next);
}

Test(populating_next_right_pointers_in_each_node_ii, single_node)
{
    next_node_t root = {1, NULL, NULL, NULL};

    tree_connect(&root);
    cr_assert_null(root.next);
}

Test(populating_next_right_pointers_in_each_node_ii, empty_tree)
{
    cr_assert_null(tree_connect(NULL));
}
