/*
** KORO PROJECT, 2025
** LeetCode 48  Rotate Image
** File description:
*/

#include "rotate_image.h"

void rotate_image(int **matrix, int n)
{
    int tmp;
    int r;
    int c;

    for (r = 0; r < n; r++)
        for (c = r + 1; c < n; c++) {
            tmp = matrix[r][c];
            matrix[r][c] = matrix[c][r];
            matrix[c][r] = tmp;
        }
    for (r = 0; r < n; r++)
        for (c = 0; c < n / 2; c++) {
            tmp = matrix[r][c];
            matrix[r][c] = matrix[r][n - 1 - c];
            matrix[r][n - 1 - c] = tmp;
        }
}
