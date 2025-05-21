/*
** KORO PROJECT, 2025
** LeetCode 162  Find Peak Element
** File description:
*/

#include "find_peak_element.h"

int find_peak_element(int const *nums, int nums_size)
{
    int lo = 0;
    int hi = nums_size - 1;
    int mid;

    while (lo < hi) {
        mid = lo + (hi - lo) / 2;
        if (nums[mid] > nums[mid + 1])
            hi = mid;
        else
            lo = mid + 1;
    }
    return (lo);
}
