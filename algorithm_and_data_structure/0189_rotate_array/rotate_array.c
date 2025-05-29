/*
** KORO PROJECT, 2025
** LeetCode 189  Rotate Array
** File description:
*/

#include "rotate_array.h"

static void reverse(int *nums, int start, int end)
{
    int tmp;

    while (start < end) {
        tmp = nums[start];
        nums[start] = nums[end];
        nums[end] = tmp;
        start++;
        end--;
    }
}

void rotate(int *nums, int nums_size, int k)
{
    k %= nums_size;
    reverse(nums, 0, nums_size - 1);
    reverse(nums, 0, k - 1);
    reverse(nums, k, nums_size - 1);
}
