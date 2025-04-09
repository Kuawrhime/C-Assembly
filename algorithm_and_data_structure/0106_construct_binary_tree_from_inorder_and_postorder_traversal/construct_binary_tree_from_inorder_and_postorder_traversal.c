/*
** KORO PROJECT, 2025
** LeetCode 106  Construct Binary Tree from Inorder and Postorder Traversal
** File description:
*/

#include <stddef.h>
#include <stdlib.h>
#include "construct_binary_tree_from_inorder_and_postorder_traversal.h"

static int find_index(int const *inorder, int start, int end, int val)
{
    int i;
    for (i = start; i <= end; i++)
        if (inorder[i] == val)
            return (i);
    return (-1);
}

typedef struct build_ctx_s {
    int const *inorder;
    int const *postorder;
    int post_idx;
} build_ctx_t;

static tree_node_t *build(build_ctx_t *ctx, int in_start, int in_end)
{
    int root_val;
    int mid;
    tree_node_t *node;

    if (in_start > in_end)
        return (NULL);
    root_val = ctx->postorder[ctx->post_idx];
    ctx->post_idx--;
    mid = find_index(ctx->inorder, in_start, in_end, root_val);
    node = malloc(sizeof(tree_node_t));
    node->val = root_val;
    node->right = build(ctx, mid + 1, in_end);
    node->left = build(ctx, in_start, mid - 1);
    return (node);
}

tree_node_t *build_tree(int const *inorder, int inorder_size,
    int const *postorder, int postorder_size)
{
    build_ctx_t ctx;

    ctx.inorder = inorder;
    ctx.postorder = postorder;
    ctx.post_idx = postorder_size - 1;
    return (build(&ctx, 0, inorder_size - 1));
}
