/*
** KORO PROJECT, 2025
** LeetCode 57  Insert Interval
** File description:
*/

#include <stdlib.h>
#include "insert_interval.h"

typedef struct push_ctx_s {
    int **res;
    int *count;
    int **col_sizes;
} push_ctx_t;

typedef struct merge_overlap_ctx_s {
    int **intervals;
    int intervals_size;
} merge_overlap_ctx_t;

static void push(push_ctx_t *ctx, int start, int end)
{
    ctx->res[*ctx->count] = malloc(sizeof(int) * 2);
    ctx->res[*ctx->count][0] = start;
    ctx->res[*ctx->count][1] = end;
    (*ctx->col_sizes)[*ctx->count] = 2;
    (*ctx->count)++;
}

static void merge_overlap(merge_overlap_ctx_t *ctx, int *i, int *start,
    int *end)
{
    while (*i < ctx->intervals_size && ctx->intervals[*i][0] <= *end) {
        if (ctx->intervals[*i][0] < *start)
            *start = ctx->intervals[*i][0];
        if (ctx->intervals[*i][1] > *end)
            *end = ctx->intervals[*i][1];
        (*i)++;
    }
}

static void push_before(push_ctx_t *ctx, insert_interval_args_t const *args,
    int *i, int start)
{
    while (*i < args->intervals_size && args->intervals[*i][1] < start) {
        push(ctx, args->intervals[*i][0], args->intervals[*i][1]);
        (*i)++;
    }
}

static void push_after(push_ctx_t *ctx, insert_interval_args_t const *args,
    int *i)
{
    while (*i < args->intervals_size) {
        push(ctx, args->intervals[*i][0], args->intervals[*i][1]);
        (*i)++;
    }
}

int **insert_interval(insert_interval_args_t const *args,
    int *return_size, int **return_col_sizes)
{
    int **res = malloc(sizeof(int *) * (args->intervals_size + 1));
    int count = 0;
    int i = 0;
    int start = args->new_interval[0];
    int end = args->new_interval[1];
    push_ctx_t push_ctx;
    merge_overlap_ctx_t merge_ctx;

    *return_col_sizes = malloc(sizeof(int) * (args->intervals_size + 1));
    push_ctx.res = res;
    push_ctx.count = &count;
    push_ctx.col_sizes = return_col_sizes;
    merge_ctx.intervals = args->intervals;
    merge_ctx.intervals_size = args->intervals_size;
    push_before(&push_ctx, args, &i, start);
    merge_overlap(&merge_ctx, &i, &start, &end);
    push(&push_ctx, start, end);
    push_after(&push_ctx, args, &i);
    *return_size = count;
    return (res);
}
