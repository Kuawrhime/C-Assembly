/*
** KORO PROJECT, 2025
** LeetCode 53  Maximum Subarray
** File description:
*/

#include "maximum_subarray.h"

int max_sub_array(int const *nums, int nums_size)
{
    int best = nums[0];
    int current = nums[0];
    int i;

    for (i = 1; i < nums_size; i++) {
        current = current > 0 ? current + nums[i] : nums[i];
        if (current > best)
            best = current;
    }
    return (best);
}
