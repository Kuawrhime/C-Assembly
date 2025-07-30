/*
** KORO PROJECT, 2025
** LeetCode 918  Maximum Sum Circular Subarray
** File description:
*/

#include "maximum_sum_circular_subarray.h"

int max_subarray_sum_circular(int const *nums, int nums_size)
{
    int total = 0;
    int cur_max = 0;
    int best_max = nums[0];
    int cur_min = 0;
    int best_min = nums[0];
    int i;

    for (i = 0; i < nums_size; i++) {
        total += nums[i];
        cur_max = cur_max > 0 ? cur_max + nums[i] : nums[i];
        if (cur_max > best_max)
            best_max = cur_max;
        cur_min = cur_min < 0 ? cur_min + nums[i] : nums[i];
        if (cur_min < best_min)
            best_min = cur_min;
    }
    if (best_max < 0)
        return (best_max);
    return (best_max > total - best_min ? best_max : total - best_min);
}
