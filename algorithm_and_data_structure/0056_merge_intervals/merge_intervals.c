/*
** KORO PROJECT, 2025
** LeetCode 56  Merge Intervals
** File description:
*/

#include <stdlib.h>
#include "merge_intervals.h"

static int cmp_intervals(void const *a, void const *b)
{
    int const *ia = *(int *const *)a;
    int const *ib = *(int *const *)b;

    return (ia[0] - ib[0]);
}

int **merge_intervals(int **intervals, int intervals_size,
    int *return_size, int **return_col_sizes)
{
    int **res = malloc(sizeof(int *) * intervals_size);
    int count = 0;
    int i;

    *return_col_sizes = malloc(sizeof(int) * intervals_size);
    qsort(intervals, intervals_size, sizeof(int *), cmp_intervals);
    for (i = 0; i < intervals_size; i++) {
        if (count > 0 && intervals[i][0] <= res[count - 1][1]) {
            if (intervals[i][1] > res[count - 1][1])
                res[count - 1][1] = intervals[i][1];
        } else {
            res[count] = malloc(sizeof(int) * 2);
            res[count][0] = intervals[i][0];
            res[count][1] = intervals[i][1];
            (*return_col_sizes)[count] = 2;
            count++;
        }
    }
    *return_size = count;
    return (res);
}
