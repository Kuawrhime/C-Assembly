#include <criterion/criterion.h>
#include "../validate_binary_search_tree.h"

Test(validate_binary_search_tree, valid_example)
{
    tree_node_t n1 = {1, NULL, NULL};
    tree_node_t n3 = {3, NULL, NULL};
    tree_node_t root = {2, &n1, &n3};

    cr_assert_eq(is_valid_bst(&root), 1);
}

Test(validate_binary_search_tree, invalid_example)
{
    tree_node_t n3 = {3, NULL, NULL};
    tree_node_t n6 = {6, NULL, NULL};
    tree_node_t n4 = {4, &n3, &n6};
    tree_node_t n1 = {1, NULL, NULL};
    tree_node_t root = {5, &n1, &n4};

    cr_assert_eq(is_valid_bst(&root), 0);
}

Test(validate_binary_search_tree, single_node)
{
    tree_node_t root = {1, NULL, NULL};

    cr_assert_eq(is_valid_bst(&root), 1);
}
