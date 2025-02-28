/*
** KORO PROJECT, 2025
** LeetCode 63  Unique Paths II
** File description:
*/

#include <stdlib.h>
#include "unique_paths_ii.h"

int unique_paths_with_obstacles(int **grid, int rows, int cols)
{
    int *dp = calloc(cols, sizeof(int));
    int result;
    int r;
    int c;

    dp[0] = 1;
    for (r = 0; r < rows; r++) {
        for (c = 0; c < cols; c++) {
            if (grid[r][c] == 1)
                dp[c] = 0;
            else if (c > 0)
                dp[c] += dp[c - 1];
        }
    }
    result = dp[cols - 1];
    free(dp);
    return (result);
}
