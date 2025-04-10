#include <criterion/criterion.h>
#include "../convert_sorted_array_to_binary_search_tree.h"

static int count_nodes(tree_node_t const *node)
{
    if (node == NULL)
        return (0);
    return (1 + count_nodes(node->left) + count_nodes(node->right));
}

static int is_bst(tree_node_t const *node, int min_val, int max_val)
{
    if (node == NULL)
        return (1);
    if (node->val <= min_val || node->val >= max_val)
        return (0);
    return (is_bst(node->left, min_val, node->val) &&
        is_bst(node->right, node->val, max_val));
}

Test(convert_sorted_array_to_binary_search_tree, example1)
{
    int nums[] = {-10, -3, 0, 5, 9};
    tree_node_t *root = sorted_array_to_bst(nums, 5);

    cr_assert_eq(root->val, 0);
    cr_assert_eq(count_nodes(root), 5);
    cr_assert_eq(is_bst(root, -2147483647, 2147483647), 1);
}

Test(convert_sorted_array_to_binary_search_tree, single_element)
{
    int nums[] = {5};
    tree_node_t *root = sorted_array_to_bst(nums, 1);

    cr_assert_eq(root->val, 5);
    cr_assert_null(root->left);
    cr_assert_null(root->right);
}
