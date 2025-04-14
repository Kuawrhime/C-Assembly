#include <criterion/criterion.h>
#include "../flatten_binary_tree_to_linked_list.h"

Test(flatten_binary_tree_to_linked_list, example1)
{
    tree_node_t n6 = {6, NULL, NULL};
    tree_node_t n4 = {4, NULL, NULL};
    tree_node_t n3 = {3, NULL, NULL};
    tree_node_t n5 = {5, NULL, &n6};
    tree_node_t n2 = {2, &n3, &n4};
    tree_node_t root = {1, &n2, &n5};
    tree_node_t *cur;
    int expected[] = {1, 2, 3, 4, 5, 6};

    flatten(&root);
    cur = &root;
    for (int i = 0; i < 6; i++) {
        cr_assert_eq(cur->val, expected[i]);
        cr_assert_null(cur->left);
        cur = cur->right;
    }
    cr_assert_null(cur);
}

Test(flatten_binary_tree_to_linked_list, empty_tree)
{
    flatten(NULL);
}

Test(flatten_binary_tree_to_linked_list, single_node)
{
    tree_node_t root = {1, NULL, NULL};

    flatten(&root);
    cr_assert_eq(root.val, 1);
    cr_assert_null(root.left);
    cr_assert_null(root.right);
}
