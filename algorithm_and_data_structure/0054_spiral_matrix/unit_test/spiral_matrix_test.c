#include <criterion/criterion.h>
#include <stdlib.h>
#include "../spiral_matrix.h"

static int arr_eq(int const *a, int const *b, int n)
{
    for (int i = 0; i < n; i++)
        if (a[i] != b[i])
            return (0);
    return (1);
}

Test(spiral_matrix, square_3x3)
{
    int row0[] = {1, 2, 3};
    int row1[] = {4, 5, 6};
    int row2[] = {7, 8, 9};
    int *matrix[] = {row0, row1, row2};
    int expected[] = {1, 2, 3, 6, 9, 8, 7, 4, 5};
    int n;
    int *res = spiral_order(matrix, 3, 3, &n);

    cr_assert_eq(n, 9);
    cr_assert(arr_eq(res, expected, 9));
    free(res);
}

Test(spiral_matrix, rectangle_3x4)
{
    int row0[] = {1, 2, 3, 4};
    int row1[] = {5, 6, 7, 8};
    int row2[] = {9, 10, 11, 12};
    int *matrix[] = {row0, row1, row2};
    int expected[] = {1, 2, 3, 4, 8, 12, 11, 10, 9, 5, 6, 7};
    int n;
    int *res = spiral_order(matrix, 3, 4, &n);

    cr_assert_eq(n, 12);
    cr_assert(arr_eq(res, expected, 12));
    free(res);
}
