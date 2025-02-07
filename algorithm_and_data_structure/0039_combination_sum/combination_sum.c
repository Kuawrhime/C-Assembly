/*
** KORO PROJECT, 2025
** LeetCode 39  Combination Sum
** File description:
*/

#include <stdlib.h>
#include "combination_sum.h"

#define MAX_RESULTS 1000
#define MAX_DEPTH 50

typedef struct backtrack_ctx_s {
    int const *candidates;
    int n;
    int *current;
    int **res;
    int *count;
    int *col_sizes;
} backtrack_ctx_t;

static void backtrack(backtrack_ctx_t *ctx, int start, int target,
    int depth)
{
    int *combo;
    int i;

    if (target == 0) {
        combo = malloc(sizeof(int) * depth);
        for (i = 0; i < depth; i++)
            combo[i] = ctx->current[i];
        ctx->res[*ctx->count] = combo;
        ctx->col_sizes[*ctx->count] = depth;
        (*ctx->count)++;
        return;
    }
    if (target < 0)
        return;
    for (i = start; i < ctx->n; i++) {
        ctx->current[depth] = ctx->candidates[i];
        backtrack(ctx, i, target - ctx->candidates[i], depth + 1);
    }
}

int **combination_sum(combination_sum_args_t const *args, int *return_size,
    int **return_col_sizes)
{
    int current[MAX_DEPTH];
    int **res = malloc(sizeof(int *) * MAX_RESULTS);
    backtrack_ctx_t ctx;

    *return_col_sizes = malloc(sizeof(int) * MAX_RESULTS);
    *return_size = 0;
    ctx.candidates = args->candidates;
    ctx.n = args->candidates_size;
    ctx.current = current;
    ctx.res = res;
    ctx.count = return_size;
    ctx.col_sizes = *return_col_sizes;
    backtrack(&ctx, 0, args->target, 0);
    return (res);
}
