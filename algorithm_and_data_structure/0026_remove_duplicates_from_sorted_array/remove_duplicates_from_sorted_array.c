/*
** KORO PROJECT, 2025
** LeetCode 26  Remove Duplicates from Sorted Array
** File description:
*/

#include "remove_duplicates_from_sorted_array.h"

int remove_duplicates(int *nums, int nums_size)
{
    int k = 1;
    int i;

    if (nums_size == 0)
        return (0);
    for (i = 1; i < nums_size; i++) {
        if (nums[i] != nums[k - 1]) {
            nums[k] = nums[i];
            k++;
        }
    }
    return (k);
}
