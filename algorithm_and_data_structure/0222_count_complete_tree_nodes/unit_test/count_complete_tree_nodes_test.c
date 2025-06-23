#include <criterion/criterion.h>
#include "../count_complete_tree_nodes.h"

Test(count_complete_tree_nodes, example1)
{
    tree_node_t n4 = {4, NULL, NULL};
    tree_node_t n5 = {5, NULL, NULL};
    tree_node_t n6 = {6, NULL, NULL};
    tree_node_t n2 = {2, &n4, &n5};
    tree_node_t n3 = {3, &n6, NULL};
    tree_node_t root = {1, &n2, &n3};

    cr_assert_eq(count_nodes(&root), 6);
}

Test(count_complete_tree_nodes, empty_tree)
{
    cr_assert_eq(count_nodes(NULL), 0);
}

Test(count_complete_tree_nodes, single_node)
{
    tree_node_t root = {1, NULL, NULL};

    cr_assert_eq(count_nodes(&root), 1);
}
