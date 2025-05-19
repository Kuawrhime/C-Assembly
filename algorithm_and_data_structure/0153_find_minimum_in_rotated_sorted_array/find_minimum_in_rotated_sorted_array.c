/*
** KORO PROJECT, 2025
** LeetCode 153  Find Minimum in Rotated Sorted Array
** File description:
*/

#include "find_minimum_in_rotated_sorted_array.h"

int find_min(int const *nums, int nums_size)
{
    int lo = 0;
    int hi = nums_size - 1;
    int mid;

    while (lo < hi) {
        mid = lo + (hi - lo) / 2;
        if (nums[mid] > nums[hi])
            lo = mid + 1;
        else
            hi = mid;
    }
    return (nums[lo]);
}
