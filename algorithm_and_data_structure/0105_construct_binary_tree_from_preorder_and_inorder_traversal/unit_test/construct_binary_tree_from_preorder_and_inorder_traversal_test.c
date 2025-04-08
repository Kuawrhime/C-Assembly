#include <criterion/criterion.h>
#include <stdlib.h>
#include "../construct_binary_tree_from_preorder_and_inorder_traversal.h"

static void free_tree(tree_node_t *root)
{
    if (root == NULL)
        return;
    free_tree(root->left);
    free_tree(root->right);
    free(root);
}

Test(construct_binary_tree_from_preorder_and_inorder_traversal, example1)
{
    int preorder[] = {3, 9, 20, 15, 7};
    int inorder[] = {9, 3, 15, 20, 7};
    tree_node_t *root = build_tree(preorder, 5, inorder, 5);

    cr_assert_eq(root->val, 3);
    cr_assert_eq(root->left->val, 9);
    cr_assert_null(root->left->left);
    cr_assert_null(root->left->right);
    cr_assert_eq(root->right->val, 20);
    cr_assert_eq(root->right->left->val, 15);
    cr_assert_eq(root->right->right->val, 7);
    free_tree(root);
}

Test(construct_binary_tree_from_preorder_and_inorder_traversal, single_node)
{
    int preorder[] = {1};
    int inorder[] = {1};
    tree_node_t *root = build_tree(preorder, 1, inorder, 1);

    cr_assert_eq(root->val, 1);
    cr_assert_null(root->left);
    cr_assert_null(root->right);
    free_tree(root);
}
