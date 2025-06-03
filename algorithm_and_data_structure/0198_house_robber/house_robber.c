/*
** KORO PROJECT, 2025
** LeetCode 198  House Robber
** File description:
*/

#include "house_robber.h"

int rob(int const *nums, int nums_size)
{
    int prev2 = 0;
    int prev1 = 0;
    int current;
    int i;

    for (i = 0; i < nums_size; i++) {
        current = prev1 > prev2 + nums[i] ? prev1 : prev2 + nums[i];
        prev2 = prev1;
        prev1 = current;
    }
    return (prev1);
}
