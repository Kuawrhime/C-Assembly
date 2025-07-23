/*
** KORO PROJECT, 2025
** LeetCode 462  Minimum Moves to Equal Array Elements II
** File description:
*/

#include <stdlib.h>
#include "minimum_moves_to_equal_array_elements_ii.h"

static int cmp_int(void const *a, void const *b)
{
    int const ia = *(int const *)a;
    int const ib = *(int const *)b;

    if (ia < ib)
        return (-1);
    if (ia > ib)
        return (1);
    return (0);
}

int minMoves2(int *nums, int numsSize)
{
    long long moves = 0;
    int median;
    int i;

    qsort(nums, numsSize, sizeof(int), cmp_int);
    median = nums[numsSize / 2];
    for (i = 0; i < numsSize; i++) {
        long long diff = (long long)nums[i] - median;

        moves += diff < 0 ? -diff : diff;
    }
    return ((int)moves);
}
