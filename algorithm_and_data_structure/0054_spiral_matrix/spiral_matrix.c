/*
** KORO PROJECT, 2025
** LeetCode 54  Spiral Matrix
** File description:
*/

#include <stdlib.h>
#include "spiral_matrix.h"

typedef struct spiral_ctx_s {
    int **matrix;
    int *res;
    int idx;
    int top;
    int bottom;
    int left;
    int right;
} spiral_ctx_t;

static void walk_row(spiral_ctx_t *ctx, int row, int step)
{
    int c;

    for (c = (step > 0 ? ctx->left : ctx->right);
        c >= ctx->left && c <= ctx->right; c += step)
        ctx->res[ctx->idx++] = ctx->matrix[row][c];
}

static void walk_col(spiral_ctx_t *ctx, int col, int step)
{
    int r;

    for (r = (step > 0 ? ctx->top : ctx->bottom);
        r >= ctx->top && r <= ctx->bottom; r += step)
        ctx->res[ctx->idx++] = ctx->matrix[r][col];
}

int *spiral_order(int **matrix, int rows, int cols, int *return_size)
{
    spiral_ctx_t ctx;

    ctx.matrix = matrix;
    ctx.res = malloc(sizeof(int) * rows * cols);
    ctx.idx = 0;
    ctx.top = 0;
    ctx.bottom = rows - 1;
    ctx.left = 0;
    ctx.right = cols - 1;
    while (ctx.top <= ctx.bottom && ctx.left <= ctx.right) {
        walk_row(&ctx, ctx.top++, 1);
        walk_col(&ctx, ctx.right--, 1);
        if (ctx.top <= ctx.bottom)
            walk_row(&ctx, ctx.bottom--, -1);
        if (ctx.left <= ctx.right)
            walk_col(&ctx, ctx.left++, -1);
    }
    *return_size = ctx.idx;
    return (ctx.res);
}
