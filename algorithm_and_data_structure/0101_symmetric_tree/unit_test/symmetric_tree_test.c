#include <criterion/criterion.h>
#include "../symmetric_tree.h"

Test(symmetric_tree, symmetric_example)
{
    tree_node_t n3a = {3, NULL, NULL};
    tree_node_t n4a = {4, NULL, NULL};
    tree_node_t n4b = {4, NULL, NULL};
    tree_node_t n3b = {3, NULL, NULL};
    tree_node_t n2a = {2, &n3a, &n4a};
    tree_node_t n2b = {2, &n4b, &n3b};
    tree_node_t root = {1, &n2a, &n2b};

    cr_assert_eq(is_symmetric(&root), 1);
}

Test(symmetric_tree, asymmetric_example)
{
    tree_node_t n3a = {3, NULL, NULL};
    tree_node_t n3b = {3, NULL, NULL};
    tree_node_t n2a = {2, NULL, &n3a};
    tree_node_t n2b = {2, NULL, &n3b};
    tree_node_t root = {1, &n2a, &n2b};

    cr_assert_eq(is_symmetric(&root), 0);
}

Test(symmetric_tree, empty_tree)
{
    cr_assert_eq(is_symmetric(NULL), 1);
}
