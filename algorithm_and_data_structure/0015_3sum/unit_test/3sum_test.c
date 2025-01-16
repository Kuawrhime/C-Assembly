#include <criterion/criterion.h>
#include <stdlib.h>
#include "../3sum.h"

static void free_res(int **res, int n)
{
    for (int i = 0; i < n; i++)
        free(res[i]);
    free(res);
}

Test(three_sum, example1)
{
    int nums[] = {-1, 0, 1, 2, -1, -4};
    int n;
    int *cols;
    int **res = three_sum(nums, 6, &n, &cols);

    cr_assert_eq(n, 2);
    cr_assert_eq(res[0][0], -1);
    cr_assert_eq(res[0][1], -1);
    cr_assert_eq(res[0][2], 2);
    cr_assert_eq(res[1][0], -1);
    cr_assert_eq(res[1][1], 0);
    cr_assert_eq(res[1][2], 1);
    free_res(res, n);
    free(cols);
}

Test(three_sum, no_triplet)
{
    int nums[] = {0, 1, 1};
    int n;
    int *cols;
    int **res = three_sum(nums, 3, &n, &cols);

    cr_assert_eq(n, 0);
    free_res(res, n);
    free(cols);
}

Test(three_sum, all_zero)
{
    int nums[] = {0, 0, 0};
    int n;
    int *cols;
    int **res = three_sum(nums, 3, &n, &cols);

    cr_assert_eq(n, 1);
    cr_assert_eq(res[0][0], 0);
    cr_assert_eq(res[0][1], 0);
    cr_assert_eq(res[0][2], 0);
    free_res(res, n);
    free(cols);
}
