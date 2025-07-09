/*
** KORO PROJECT, 2025
** LeetCode 300  Longest Increasing Subsequence
** File description:
*/

#include <stdlib.h>
#include "longest_increasing_subsequence.h"

static int lower_bound(int const *tails, int size, int target)
{
    int lo = 0;
    int hi = size;
    int mid;

    while (lo < hi) {
        mid = lo + (hi - lo) / 2;
        if (tails[mid] < target)
            lo = mid + 1;
        else
            hi = mid;
    }
    return (lo);
}

int length_of_lis(int const *nums, int nums_size)
{
    int *tails = malloc(sizeof(int) * nums_size);
    int size = 0;
    int result;
    int pos;
    int i;

    for (i = 0; i < nums_size; i++) {
        pos = lower_bound(tails, size, nums[i]);
        tails[pos] = nums[i];
        if (pos == size)
            size++;
    }
    result = size;
    free(tails);
    return (result);
}
