#include <criterion/criterion.h>
#include <stdlib.h>
#include "../insert_interval.h"

static void free_res(int **res, int n, int *cols)
{
    for (int i = 0; i < n; i++)
        free(res[i]);
    free(res);
    free(cols);
}

Test(insert_interval, example1)
{
    int i0[] = {1, 3};
    int i1[] = {6, 9};
    int *intervals[] = {i0, i1};
    int new_interval[] = {2, 5};
    insert_interval_args_t args = {intervals, 2, new_interval};
    int n;
    int *cols;
    int **res = insert_interval(&args, &n, &cols);

    cr_assert_eq(n, 2);
    cr_assert_eq(res[0][0], 1);
    cr_assert_eq(res[0][1], 5);
    cr_assert_eq(res[1][0], 6);
    cr_assert_eq(res[1][1], 9);
    free_res(res, n, cols);
}

Test(insert_interval, example2)
{
    int i0[] = {1, 2};
    int i1[] = {3, 5};
    int i2[] = {6, 7};
    int i3[] = {8, 10};
    int i4[] = {12, 16};
    int *intervals[] = {i0, i1, i2, i3, i4};
    int new_interval[] = {4, 8};
    insert_interval_args_t args = {intervals, 5, new_interval};
    int n;
    int *cols;
    int **res = insert_interval(&args, &n, &cols);

    cr_assert_eq(n, 3);
    cr_assert_eq(res[0][0], 1);
    cr_assert_eq(res[0][1], 2);
    cr_assert_eq(res[1][0], 3);
    cr_assert_eq(res[1][1], 10);
    cr_assert_eq(res[2][0], 12);
    cr_assert_eq(res[2][1], 16);
    free_res(res, n, cols);
}
