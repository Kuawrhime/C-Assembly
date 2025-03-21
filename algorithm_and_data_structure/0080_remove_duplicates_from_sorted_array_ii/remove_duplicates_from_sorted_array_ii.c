/*
** KORO PROJECT, 2025
** LeetCode 80  Remove Duplicates from Sorted Array II
** File description:
*/

#include "remove_duplicates_from_sorted_array_ii.h"

int remove_duplicates(int *nums, int nums_size)
{
    int k = 2;
    int i;

    if (nums_size <= 2)
        return (nums_size);
    for (i = 2; i < nums_size; i++) {
        if (nums[i] != nums[k - 2]) {
            nums[k] = nums[i];
            k++;
        }
    }
    return (k);
}
