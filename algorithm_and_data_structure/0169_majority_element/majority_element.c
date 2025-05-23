/*
** KORO PROJECT, 2025
** LeetCode 169  Majority Element
** File description:
*/

#include "majority_element.h"

int majority_element(int const *nums, int nums_size)
{
    int candidate = 0;
    int count = 0;
    int i;

    for (i = 0; i < nums_size; i++) {
        if (count == 0)
            candidate = nums[i];
        count += (nums[i] == candidate) ? 1 : -1;
    }
    return (candidate);
}
