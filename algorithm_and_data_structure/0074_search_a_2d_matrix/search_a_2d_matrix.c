/*
** KORO PROJECT, 2025
** LeetCode 74  Search a 2D Matrix
** File description:
*/

#include "search_a_2d_matrix.h"

int search_matrix(int **matrix, int rows, int cols, int target)
{
    int lo = 0;
    int hi = rows * cols - 1;
    int mid;
    int val;

    while (lo <= hi) {
        mid = lo + (hi - lo) / 2;
        val = matrix[mid / cols][mid % cols];
        if (val == target)
            return (1);
        if (val < target)
            lo = mid + 1;
        else
            hi = mid - 1;
    }
    return (0);
}
