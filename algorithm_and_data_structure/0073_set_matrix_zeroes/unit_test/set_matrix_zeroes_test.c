#include <criterion/criterion.h>
#include "../set_matrix_zeroes.h"

static int arr_eq(int const *a, int const *b, int n)
{
    for (int i = 0; i < n; i++)
        if (a[i] != b[i])
            return (0);
    return (1);
}

Test(set_matrix_zeroes, example1)
{
    int row0[] = {1, 1, 1};
    int row1[] = {1, 0, 1};
    int row2[] = {1, 1, 1};
    int *matrix[] = {row0, row1, row2};
    int expected0[] = {1, 0, 1};
    int expected1[] = {0, 0, 0};
    int expected2[] = {1, 0, 1};

    set_zeroes(matrix, 3, 3);
    cr_assert(arr_eq(row0, expected0, 3));
    cr_assert(arr_eq(row1, expected1, 3));
    cr_assert(arr_eq(row2, expected2, 3));
}

Test(set_matrix_zeroes, example2)
{
    int row0[] = {0, 1, 2, 0};
    int row1[] = {3, 4, 5, 2};
    int row2[] = {1, 3, 1, 5};
    int *matrix[] = {row0, row1, row2};
    int expected0[] = {0, 0, 0, 0};
    int expected1[] = {0, 4, 5, 0};
    int expected2[] = {0, 3, 1, 0};

    set_zeroes(matrix, 3, 4);
    cr_assert(arr_eq(row0, expected0, 4));
    cr_assert(arr_eq(row1, expected1, 4));
    cr_assert(arr_eq(row2, expected2, 4));
}
