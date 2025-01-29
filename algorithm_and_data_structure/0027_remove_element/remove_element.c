/*
** KORO PROJECT, 2025
** LeetCode 27  Remove Element
** File description:
*/

#include "remove_element.h"

int remove_element(int *nums, int nums_size, int val)
{
    int k = 0;
    int i;

    for (i = 0; i < nums_size; i++) {
        if (nums[i] != val) {
            nums[k] = nums[i];
            k++;
        }
    }
    return (k);
}
