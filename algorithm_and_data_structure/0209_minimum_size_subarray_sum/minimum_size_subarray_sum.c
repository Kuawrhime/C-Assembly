/*
** KORO PROJECT, 2025
** LeetCode 209  Minimum Size Subarray Sum
** File description:
*/

#include "minimum_size_subarray_sum.h"

int min_sub_array_len(int target, int const *nums, int nums_size)
{
    int left = 0;
    int sum = 0;
    int best = nums_size + 1;
    int right;

    for (right = 0; right < nums_size; right++) {
        sum += nums[right];
        while (sum >= target) {
            if (right - left + 1 < best)
                best = right - left + 1;
            sum -= nums[left];
            left++;
        }
    }
    return (best > nums_size ? 0 : best);
}
