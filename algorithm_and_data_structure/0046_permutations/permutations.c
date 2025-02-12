/*
** KORO PROJECT, 2025
** LeetCode 46  Permutations
** File description:
*/

#include <stdlib.h>
#include "permutations.h"

static void swap(int *a, int *b)
{
    int tmp = *a;

    *a = *b;
    *b = tmp;
}

typedef struct backtrack_ctx_s {
    int *nums;
    int n;
    int **res;
    int *count;
    int *col_sizes;
} backtrack_ctx_t;

static void backtrack(backtrack_ctx_t *ctx, int start)
{
    int *perm;
    int i;

    if (start == ctx->n) {
        perm = malloc(sizeof(int) * ctx->n);
        for (i = 0; i < ctx->n; i++)
            perm[i] = ctx->nums[i];
        ctx->res[*ctx->count] = perm;
        ctx->col_sizes[*ctx->count] = ctx->n;
        (*ctx->count)++;
        return;
    }
    for (i = start; i < ctx->n; i++) {
        swap(&ctx->nums[start], &ctx->nums[i]);
        backtrack(ctx, start + 1);
        swap(&ctx->nums[start], &ctx->nums[i]);
    }
}

int **permute(int *nums, int nums_size, int *return_size,
    int **return_col_sizes)
{
    int capacity = 1;
    int **res;
    int i;
    backtrack_ctx_t ctx;

    for (i = 2; i <= nums_size; i++)
        capacity *= i;
    res = malloc(sizeof(int *) * capacity);
    *return_col_sizes = malloc(sizeof(int) * capacity);
    *return_size = 0;
    ctx.nums = nums;
    ctx.n = nums_size;
    ctx.res = res;
    ctx.count = return_size;
    ctx.col_sizes = *return_col_sizes;
    backtrack(&ctx, 0);
    return (res);
}
