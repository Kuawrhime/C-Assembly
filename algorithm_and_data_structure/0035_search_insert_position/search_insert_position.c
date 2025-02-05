/*
** KORO PROJECT, 2025
** LeetCode 35  Search Insert Position
** File description:
*/

#include "search_insert_position.h"

int search_insert(int const *nums, int nums_size, int target)
{
    int lo = 0;
    int hi = nums_size - 1;
    int mid;

    while (lo <= hi) {
        mid = lo + (hi - lo) / 2;
        if (nums[mid] == target)
            return (mid);
        if (nums[mid] < target)
            lo = mid + 1;
        else
            hi = mid - 1;
    }
    return (lo);
}
