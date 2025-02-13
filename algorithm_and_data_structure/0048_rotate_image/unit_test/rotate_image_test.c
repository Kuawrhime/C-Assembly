#include <criterion/criterion.h>
#include "../rotate_image.h"

static int arr_eq(int const *a, int const *b, int n)
{
    for (int i = 0; i < n; i++)
        if (a[i] != b[i])
            return (0);
    return (1);
}

Test(rotate_image, example1)
{
    int row0[] = {1, 2, 3};
    int row1[] = {4, 5, 6};
    int row2[] = {7, 8, 9};
    int *matrix[] = {row0, row1, row2};
    int expected0[] = {7, 4, 1};
    int expected1[] = {8, 5, 2};
    int expected2[] = {9, 6, 3};

    rotate_image(matrix, 3);
    cr_assert(arr_eq(row0, expected0, 3));
    cr_assert(arr_eq(row1, expected1, 3));
    cr_assert(arr_eq(row2, expected2, 3));
}

Test(rotate_image, example2)
{
    int row0[] = {5, 1, 9, 11};
    int row1[] = {2, 4, 8, 10};
    int row2[] = {13, 3, 6, 7};
    int row3[] = {15, 14, 12, 16};
    int *matrix[] = {row0, row1, row2, row3};
    int expected0[] = {15, 13, 2, 5};
    int expected1[] = {14, 3, 4, 1};
    int expected2[] = {12, 6, 8, 9};
    int expected3[] = {16, 7, 10, 11};

    rotate_image(matrix, 4);
    cr_assert(arr_eq(row0, expected0, 4));
    cr_assert(arr_eq(row1, expected1, 4));
    cr_assert(arr_eq(row2, expected2, 4));
    cr_assert(arr_eq(row3, expected3, 4));
}
