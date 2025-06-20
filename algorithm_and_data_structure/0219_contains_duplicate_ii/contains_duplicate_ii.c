/*
** KORO PROJECT, 2025
** LeetCode 219  Contains Duplicate II
** File description:
*/

#include <stdlib.h>
#include "contains_duplicate_ii.h"

static unsigned hash_of(int key, int cap)
{
    return (((unsigned)key * 2654435761u) % (unsigned)cap);
}

typedef struct dup_ctx_s {
    int *keys;
    int *last_idx;
    char *used;
    int cap;
    int k;
} dup_ctx_t;

static int check_and_update(dup_ctx_t *ctx, int value, int i)
{
    unsigned pos = hash_of(value, ctx->cap);
    int found;

    while (ctx->used[pos] && ctx->keys[pos] != value)
        pos = (pos + 1) % (unsigned)ctx->cap;
    found = ctx->used[pos] && (i - ctx->last_idx[pos] <= ctx->k);
    ctx->keys[pos] = value;
    ctx->last_idx[pos] = i;
    ctx->used[pos] = 1;
    return (found);
}

int contains_nearby_duplicate(int const *nums, int nums_size, int k)
{
    int cap = 8;
    dup_ctx_t ctx;
    int found = 0;
    int i;

    while (cap < nums_size * 2)
        cap *= 2;
    ctx.keys = malloc(sizeof(int) * cap);
    ctx.last_idx = malloc(sizeof(int) * cap);
    ctx.used = calloc(cap, sizeof(char));
    ctx.cap = cap;
    ctx.k = k;
    for (i = 0; i < nums_size && !found; i++)
        found = check_and_update(&ctx, nums[i], i);
    free(ctx.keys);
    free(ctx.last_idx);
    free(ctx.used);
    return (found);
}
