/*
** KORO PROJECT, 2025
** LeetCode 77  Combinations
** File description:
*/

#include <stdlib.h>
#include "combinations.h"

typedef struct backtrack_ctx_s {
    int n;
    int k;
    int *current;
    int **res;
    int *count;
    int *col_sizes;
} backtrack_ctx_t;

static void backtrack(backtrack_ctx_t *ctx, int start, int depth)
{
    int *combo;
    int i;

    if (depth == ctx->k) {
        combo = malloc(sizeof(int) * ctx->k);
        for (i = 0; i < ctx->k; i++)
            combo[i] = ctx->current[i];
        ctx->res[*ctx->count] = combo;
        ctx->col_sizes[*ctx->count] = ctx->k;
        (*ctx->count)++;
        return;
    }
    for (i = start; i <= ctx->n; i++) {
        ctx->current[depth] = i;
        backtrack(ctx, i + 1, depth + 1);
    }
}

int **combine(int n, int k, int *return_size, int **return_col_sizes)
{
    int current[32];
    int **res;
    int capacity = 1;
    int i;
    backtrack_ctx_t ctx;

    for (i = 0; i < k; i++)
        capacity = capacity * (n - i) / (i + 1);
    res = malloc(sizeof(int *) * (capacity + 1));
    *return_col_sizes = malloc(sizeof(int) * (capacity + 1));
    *return_size = 0;
    ctx.n = n;
    ctx.k = k;
    ctx.current = current;
    ctx.res = res;
    ctx.count = return_size;
    ctx.col_sizes = *return_col_sizes;
    backtrack(&ctx, 1, 0);
    return (res);
}
