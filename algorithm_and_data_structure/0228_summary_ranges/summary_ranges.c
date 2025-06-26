/*
** KORO PROJECT, 2025
** LeetCode 228  Summary Ranges
** File description:
*/

#include <stdio.h>
#include <stdlib.h>
#include "summary_ranges.h"

char **summary_ranges(int const *nums, int nums_size, int *return_size)
{
    char **res = malloc(sizeof(char *) * (nums_size > 0 ? nums_size : 1));
    int count = 0;
    int i = 0;
    int start;

    while (i < nums_size) {
        start = i;
        while (i + 1 < nums_size && nums[i + 1] == nums[i] + 1)
            i++;
        res[count] = malloc(24);
        if (start == i)
            sprintf(res[count], "%d", nums[start]);
        else
            sprintf(res[count], "%d->%d", nums[start], nums[i]);
        count++;
        i++;
    }
    *return_size = count;
    return (res);
}
