/*
** KORO PROJECT, 2025
** LeetCode 15  3Sum
** File description:
*/

#include <stdlib.h>
#include "3sum.h"

typedef struct three_sum_ctx_s {
    int **res;
    int **return_column_sizes;
    int *nums;
    int nums_size;
    int count;
} three_sum_ctx_t;

static int cmp_int(void const *a, void const *b)
{
    return (*(int const *)a - *(int const *)b);
}

static void skip_duplicates(int const *nums, int *left, int *right)
{
    while (*left < *right && nums[*left] == nums[*left - 1])
        (*left)++;
    while (*left < *right && nums[*right] == nums[*right + 1])
        (*right)--;
}

static void add_triplet(three_sum_ctx_t *ctx, int i, int *left, int *right)
{
    int idx = ctx->count;

    ctx->res[idx] = malloc(sizeof(int) * 3);
    ctx->res[idx][0] = ctx->nums[i];
    ctx->res[idx][1] = ctx->nums[*left];
    ctx->res[idx][2] = ctx->nums[*right];
    (*ctx->return_column_sizes)[idx] = 3;
    ctx->count++;
    (*left)++;
    (*right)--;
    skip_duplicates(ctx->nums, left, right);
}

static void two_pointer_scan(three_sum_ctx_t *ctx, int i)
{
    int left = i + 1;
    int right = ctx->nums_size - 1;
    int sum;

    while (left < right) {
        sum = ctx->nums[i] + ctx->nums[left] + ctx->nums[right];
        if (sum < 0) {
            left++;
        } else if (sum > 0) {
            right--;
        } else {
            add_triplet(ctx, i, &left, &right);
        }
    }
}

int **three_sum(int *nums, int nums_size, int *return_size,
    int **return_column_sizes)
{
    three_sum_ctx_t ctx;
    int i;

    ctx.res = malloc(sizeof(int *) * nums_size * nums_size);
    ctx.return_column_sizes = return_column_sizes;
    ctx.nums = nums;
    ctx.nums_size = nums_size;
    ctx.count = 0;
    *return_column_sizes = malloc(sizeof(int) * nums_size * nums_size);
    qsort(nums, nums_size, sizeof(int), cmp_int);
    for (i = 0; i < nums_size - 2; i++) {
        if (i > 0 && nums[i] == nums[i - 1])
            continue;
        two_pointer_scan(&ctx, i);
    }
    *return_size = ctx.count;
    return (ctx.res);
}
