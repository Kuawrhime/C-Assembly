#include <criterion/criterion.h>
#include "../invert_binary_tree.h"

Test(invert_binary_tree, example1)
{
    tree_node_t n1 = {1, NULL, NULL};
    tree_node_t n3 = {3, NULL, NULL};
    tree_node_t n6 = {6, NULL, NULL};
    tree_node_t n9 = {9, NULL, NULL};
    tree_node_t n2 = {2, &n1, &n3};
    tree_node_t n7 = {7, &n6, &n9};
    tree_node_t root = {4, &n2, &n7};
    tree_node_t *res = invert_tree(&root);

    cr_assert_eq(res->val, 4);
    cr_assert_eq(res->left->val, 7);
    cr_assert_eq(res->right->val, 2);
    cr_assert_eq(res->left->left->val, 9);
    cr_assert_eq(res->left->right->val, 6);
    cr_assert_eq(res->right->left->val, 3);
    cr_assert_eq(res->right->right->val, 1);
}

Test(invert_binary_tree, empty_tree)
{
    cr_assert_null(invert_tree(NULL));
}

Test(invert_binary_tree, single_node)
{
    tree_node_t root = {1, NULL, NULL};
    tree_node_t *res = invert_tree(&root);

    cr_assert_eq(res->val, 1);
    cr_assert_null(res->left);
    cr_assert_null(res->right);
}
