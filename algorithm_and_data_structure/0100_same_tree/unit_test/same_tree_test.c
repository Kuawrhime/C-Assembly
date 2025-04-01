#include <criterion/criterion.h>
#include "../same_tree.h"

Test(same_tree, identical_trees)
{
    tree_node_t p3 = {3, NULL, NULL};
    tree_node_t p2 = {2, NULL, NULL};
    tree_node_t p1 = {1, &p2, &p3};
    tree_node_t q3 = {3, NULL, NULL};
    tree_node_t q2 = {2, NULL, NULL};
    tree_node_t q1 = {1, &q2, &q3};

    cr_assert_eq(is_same_tree(&p1, &q1), 1);
}

Test(same_tree, different_shape)
{
    tree_node_t p2 = {2, NULL, NULL};
    tree_node_t p1 = {1, &p2, NULL};
    tree_node_t q2 = {2, NULL, NULL};
    tree_node_t q1 = {1, NULL, &q2};

    cr_assert_eq(is_same_tree(&p1, &q1), 0);
}

Test(same_tree, both_empty)
{
    cr_assert_eq(is_same_tree(NULL, NULL), 1);
}
