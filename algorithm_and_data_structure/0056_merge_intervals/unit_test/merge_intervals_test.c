#include <criterion/criterion.h>
#include <stdlib.h>
#include "../merge_intervals.h"

static void free_res(int **res, int n, int *cols)
{
    for (int i = 0; i < n; i++)
        free(res[i]);
    free(res);
    free(cols);
}

Test(merge_intervals, example1)
{
    int i0[] = {1, 3};
    int i1[] = {2, 6};
    int i2[] = {8, 10};
    int i3[] = {15, 18};
    int *intervals[] = {i0, i1, i2, i3};
    int n;
    int *cols;
    int **res = merge_intervals(intervals, 4, &n, &cols);

    cr_assert_eq(n, 3);
    cr_assert_eq(res[0][0], 1);
    cr_assert_eq(res[0][1], 6);
    cr_assert_eq(res[1][0], 8);
    cr_assert_eq(res[1][1], 10);
    cr_assert_eq(res[2][0], 15);
    cr_assert_eq(res[2][1], 18);
    free_res(res, n, cols);
}

Test(merge_intervals, touching_intervals)
{
    int i0[] = {1, 4};
    int i1[] = {4, 5};
    int *intervals[] = {i0, i1};
    int n;
    int *cols;
    int **res = merge_intervals(intervals, 2, &n, &cols);

    cr_assert_eq(n, 1);
    cr_assert_eq(res[0][0], 1);
    cr_assert_eq(res[0][1], 5);
    free_res(res, n, cols);
}
