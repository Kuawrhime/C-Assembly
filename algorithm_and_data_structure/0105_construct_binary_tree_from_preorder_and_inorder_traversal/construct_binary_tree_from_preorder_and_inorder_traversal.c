/*
** KORO PROJECT, 2025
** LeetCode 105  Construct Binary Tree from Preorder and Inorder Traversal
** File description:
*/

#include <stddef.h>
#include <stdlib.h>
#include "construct_binary_tree_from_preorder_and_inorder_traversal.h"

static int find_index(int const *inorder, int start, int end, int val)
{
    int i;
    for (i = start; i <= end; i++)
        if (inorder[i] == val)
            return (i);
    return (-1);
}

typedef struct build_ctx_s {
    int const *preorder;
    int const *inorder;
    int pre_idx;
} build_ctx_t;

static tree_node_t *build(build_ctx_t *ctx, int in_start, int in_end)
{
    int root_val;
    int mid;
    tree_node_t *node;

    if (in_start > in_end)
        return (NULL);
    root_val = ctx->preorder[ctx->pre_idx];
    ctx->pre_idx++;
    mid = find_index(ctx->inorder, in_start, in_end, root_val);
    node = malloc(sizeof(tree_node_t));
    node->val = root_val;
    node->left = build(ctx, in_start, mid - 1);
    node->right = build(ctx, mid + 1, in_end);
    return (node);
}

tree_node_t *build_tree(int const *preorder, int preorder_size,
    int const *inorder, int inorder_size)
{
    build_ctx_t ctx;

    (void)preorder_size;
    ctx.preorder = preorder;
    ctx.inorder = inorder;
    ctx.pre_idx = 0;
    return (build(&ctx, 0, inorder_size - 1));
}
