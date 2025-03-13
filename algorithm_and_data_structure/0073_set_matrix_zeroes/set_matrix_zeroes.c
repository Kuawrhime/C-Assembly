/*
** KORO PROJECT, 2025
** LeetCode 73  Set Matrix Zeroes
** File description:
*/

#include "set_matrix_zeroes.h"

static int check_first_row_zero(int **matrix, int cols)
{
    int c;

    for (c = 0; c < cols; c++)
        if (matrix[0][c] == 0)
            return (1);
    return (0);
}

static int check_first_col_zero(int **matrix, int rows)
{
    int r;

    for (r = 0; r < rows; r++)
        if (matrix[r][0] == 0)
            return (1);
    return (0);
}

static void mark_zero_markers(int **matrix, int rows, int cols)
{
    int r;
    int c;

    for (r = 1; r < rows; r++)
        for (c = 1; c < cols; c++)
            if (matrix[r][c] == 0) {
                matrix[r][0] = 0;
                matrix[0][c] = 0;
            }
}

static void zero_from_markers(int **matrix, int rows, int cols)
{
    int r;
    int c;

    for (r = 1; r < rows; r++)
        for (c = 1; c < cols; c++)
            if (matrix[r][0] == 0 || matrix[0][c] == 0)
                matrix[r][c] = 0;
}

void set_zeroes(int **matrix, int rows, int cols)
{
    int first_row_zero;
    int first_col_zero;
    int c;
    int r;

    first_row_zero = check_first_row_zero(matrix, cols);
    first_col_zero = check_first_col_zero(matrix, rows);
    mark_zero_markers(matrix, rows, cols);
    zero_from_markers(matrix, rows, cols);
    if (first_row_zero)
        for (c = 0; c < cols; c++)
            matrix[0][c] = 0;
    if (first_col_zero)
        for (r = 0; r < rows; r++)
            matrix[r][0] = 0;
}
