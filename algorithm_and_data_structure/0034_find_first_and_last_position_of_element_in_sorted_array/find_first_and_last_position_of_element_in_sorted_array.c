/*
** KORO PROJECT, 2025
** LeetCode 34  Find First and Last Position of Element in Sorted Array
** File description:
*/

#include <stdlib.h>
#include "find_first_and_last_position_of_element_in_sorted_array.h"

static int find_bound(int const *nums, int nums_size, int target,
    int find_first)
{
    int lo = 0;
    int hi = nums_size - 1;
    int mid;
    int result = -1;

    while (lo <= hi) {
        mid = lo + (hi - lo) / 2;
        if (nums[mid] == target) {
            result = mid;
            if (find_first)
                hi = mid - 1;
            else
                lo = mid + 1;
        } else if (nums[mid] < target) {
            lo = mid + 1;
        } else {
            hi = mid - 1;
        }
    }
    return (result);
}

int *search_range(int const *nums, int nums_size, int target,
    int *return_size)
{
    int *res = malloc(sizeof(int) * 2);

    res[0] = find_bound(nums, nums_size, target, 1);
    res[1] = find_bound(nums, nums_size, target, 0);
    *return_size = 2;
    return (res);
}
