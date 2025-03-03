/*
** KORO PROJECT, 2025
** LeetCode 64  Minimum Path Sum
** File description:
*/

#include <stdlib.h>
#include "minimum_path_sum.h"

int min_path_sum(int **grid, int rows, int cols)
{
    int *dp = malloc(sizeof(int) * cols);
    int result;
    int r;
    int c;

    dp[0] = grid[0][0];
    for (c = 1; c < cols; c++)
        dp[c] = dp[c - 1] + grid[0][c];
    for (r = 1; r < rows; r++) {
        dp[0] += grid[r][0];
        for (c = 1; c < cols; c++)
            dp[c] = grid[r][c] + (dp[c] < dp[c - 1] ? dp[c] : dp[c - 1]);
    }
    result = dp[cols - 1];
    free(dp);
    return (result);
}
