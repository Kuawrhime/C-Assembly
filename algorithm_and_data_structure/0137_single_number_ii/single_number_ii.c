/*
** KORO PROJECT, 2025
** LeetCode 137  Single Number II
** File description:
*/

#include "single_number_ii.h"

int single_number(int const *nums, int nums_size)
{
    int ones = 0;
    int twos = 0;
    int i;

    for (i = 0; i < nums_size; i++) {
        ones = (ones ^ nums[i]) & ~twos;
        twos = (twos ^ nums[i]) & ~ones;
    }
    return (ones);
}
