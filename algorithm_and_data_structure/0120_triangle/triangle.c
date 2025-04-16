/*
** KORO PROJECT, 2025
** LeetCode 120  Triangle
** File description:
*/

#include <stdlib.h>
#include "triangle.h"

int minimum_total(int **triangle, int triangle_size)
{
    int *dp = malloc(sizeof(int) * triangle_size);
    int result;
    int row;
    int i;

    for (i = 0; i < triangle_size; i++)
        dp[i] = triangle[triangle_size - 1][i];
    for (row = triangle_size - 2; row >= 0; row--) {
        for (i = 0; i <= row; i++)
            dp[i] = triangle[row][i] +
                (dp[i] < dp[i + 1] ? dp[i] : dp[i + 1]);
    }
    result = dp[0];
    free(dp);
    return (result);
}
