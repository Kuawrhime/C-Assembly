#include <criterion/criterion.h>
#include <stdlib.h>
#include "../subsets.h"

static int has_size(int const *cols, int n, int size)
{
    int i;
    int count = 0;

    for (i = 0; i < n; i++)
        if (cols[i] == size)
            count++;
    return (count);
}

static void free_res(int **res, int n)
{
    int i;

    for (i = 0; i < n; i++)
        free(res[i]);
    free(res);
}

Test(subsets, example1)
{
    int nums[] = {1, 2, 3};
    int n;
    int *cols;
    int **res = subsets(nums, 3, &n, &cols);

    cr_assert_eq(n, 8);
    cr_assert_eq(has_size(cols, n, 0), 1);
    cr_assert_eq(has_size(cols, n, 1), 3);
    cr_assert_eq(has_size(cols, n, 2), 3);
    cr_assert_eq(has_size(cols, n, 3), 1);
    free_res(res, n);
    free(cols);
}

Test(subsets, single_element)
{
    int nums[] = {0};
    int n;
    int *cols;
    int **res = subsets(nums, 1, &n, &cols);

    cr_assert_eq(n, 2);
    free_res(res, n);
    free(cols);
}
