/*
** KORO PROJECT, 2025
** LeetCode 33  Search in Rotated Sorted Array
** File description:
*/

#include "search_in_rotated_sorted_array.h"

typedef struct search_ctx_s {
    int const *nums;
    int target;
} search_ctx_t;

static void narrow_range(search_ctx_t const *ctx, int mid, int *lo, int *hi)
{
    int const *nums = ctx->nums;
    int target = ctx->target;

    if (nums[*lo] <= nums[mid]) {
        if (nums[*lo] <= target && target < nums[mid])
            *hi = mid - 1;
        else
            *lo = mid + 1;
    } else {
        if (nums[mid] < target && target <= nums[*hi])
            *lo = mid + 1;
        else
            *hi = mid - 1;
    }
}

int search(int const *nums, int nums_size, int target)
{
    search_ctx_t ctx = {nums, target};
    int lo = 0;
    int hi = nums_size - 1;
    int mid;

    while (lo <= hi) {
        mid = lo + (hi - lo) / 2;
        if (nums[mid] == target)
            return (mid);
        narrow_range(&ctx, mid, &lo, &hi);
    }
    return (-1);
}
