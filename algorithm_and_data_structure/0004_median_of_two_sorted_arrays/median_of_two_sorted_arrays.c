/*
** KORO PROJECT, 2025
** LeetCode 4  Median of Two Sorted Arrays
** File description:
*/

#include <limits.h>
#include "median_of_two_sorted_arrays.h"

typedef struct partition_ctx_s {
    int const *a;
    int m;
    int const *b;
    int n;
} partition_ctx_t;

static void get_bounds(partition_ctx_t const *ctx, int i, int j,
    int *bounds)
{
    bounds[0] = i == 0 ? INT_MIN : ctx->a[i - 1];
    bounds[1] = i == ctx->m ? INT_MAX : ctx->a[i];
    bounds[2] = j == 0 ? INT_MIN : ctx->b[j - 1];
    bounds[3] = j == ctx->n ? INT_MAX : ctx->b[j];
}

static double compute_median(int const *bounds, int total_len)
{
    int left_max = bounds[0] > bounds[2] ? bounds[0] : bounds[2];
    int right_min;

    if (total_len % 2 == 1)
        return (left_max);
    right_min = bounds[1] < bounds[3] ? bounds[1] : bounds[3];
    return ((left_max + right_min) / 2.0);
}

static double solve(int const *a, int m, int const *b, int n)
{
    partition_ctx_t ctx = {a, m, b, n};
    int lo = 0;
    int hi = m;
    int bounds[4];
    int i;
    int j;

    while (lo <= hi) {
        i = (lo + hi) / 2;
        j = (m + n + 1) / 2 - i;
        get_bounds(&ctx, i, j, bounds);
        if (bounds[0] <= bounds[3] && bounds[2] <= bounds[1])
            return (compute_median(bounds, m + n));
        if (bounds[0] > bounds[3])
            hi = i - 1;
        else
            lo = i + 1;
    }
    return (0.0);
}

double find_median_sorted_arrays(int const *nums1, int nums1_size,
    int const *nums2, int nums2_size)
{
    if (nums1_size > nums2_size)
        return (solve(nums2, nums2_size, nums1, nums1_size));
    return (solve(nums1, nums1_size, nums2, nums2_size));
}
