/*
** KORO PROJECT, 2025
** LeetCode 78  Subsets
** File description:
*/

#include <stdlib.h>
#include "subsets.h"

static int count_bits(int mask, int n)
{
    int count = 0;
    int i;

    for (i = 0; i < n; i++)
        if (mask & (1 << i))
            count++;
    return (count);
}

static void fill_subset(int const *nums, int n, int mask, int *out)
{
    int pos = 0;
    int i;

    for (i = 0; i < n; i++)
        if (mask & (1 << i))
            out[pos++] = nums[i];
}

int **subsets(int const *nums, int nums_size, int *return_size,
    int **return_col_sizes)
{
    int total = 1 << nums_size;
    int **res = malloc(sizeof(int *) * total);
    int *col_sizes = malloc(sizeof(int) * total);
    int mask;

    for (mask = 0; mask < total; mask++) {
        col_sizes[mask] = count_bits(mask, nums_size);
        res[mask] = malloc(sizeof(int) * col_sizes[mask]);
        fill_subset(nums, nums_size, mask, res[mask]);
    }
    *return_size = total;
    *return_col_sizes = col_sizes;
    return (res);
}
