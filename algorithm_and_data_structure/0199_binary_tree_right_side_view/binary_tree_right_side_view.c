/*
** KORO PROJECT, 2025
** LeetCode 199  Binary Tree Right Side View
** File description:
*/

#include <stdlib.h>
#include "binary_tree_right_side_view.h"

typedef struct bfs_ctx_s {
    tree_node_t **queue;
    int head;
    int tail;
} bfs_ctx_t;

static void process_level(bfs_ctx_t *ctx, int *res, int *count)
{
    int level_size = ctx->tail - ctx->head;
    tree_node_t *node;
    int i;

    for (i = 0; i < level_size; i++) {
        node = ctx->queue[ctx->head++];
        if (i == level_size - 1)
            res[(*count)++] = node->val;
        if (node->left != NULL)
            ctx->queue[ctx->tail++] = node->left;
        if (node->right != NULL)
            ctx->queue[ctx->tail++] = node->right;
    }
}

int *right_side_view(tree_node_t *root, int *return_size)
{
    tree_node_t *queue[2000];
    bfs_ctx_t ctx;
    int *res = malloc(sizeof(int) * 2000);
    int count = 0;

    ctx.queue = queue;
    ctx.head = 0;
    ctx.tail = 0;
    if (root != NULL)
        ctx.queue[ctx.tail++] = root;
    while (ctx.head < ctx.tail)
        process_level(&ctx, res, &count);
    *return_size = count;
    return (res);
}
