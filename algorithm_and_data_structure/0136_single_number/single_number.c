/*
** KORO PROJECT, 2025
** LeetCode 136  Single Number
** File description:
*/

#include "single_number.h"

int single_number(int const *nums, int nums_size)
{
    int result = 0;
    int i;

    for (i = 0; i < nums_size; i++)
        result ^= nums[i];
    return (result);
}
