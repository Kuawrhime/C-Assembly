#include <criterion/criterion.h>
#include <stdlib.h>
#include "../combinations.h"

static void free_res(int **res, int n)
{
    int i;

    for (i = 0; i < n; i++)
        free(res[i]);
    free(res);
}

Test(combinations, example1)
{
    int n;
    int *cols;
    int **res = combine(4, 2, &n, &cols);

    cr_assert_eq(n, 6);
    cr_assert_eq(res[0][0], 1);
    cr_assert_eq(res[0][1], 2);
    free_res(res, n);
    free(cols);
}

Test(combinations, single_pick)
{
    int n;
    int *cols;
    int **res = combine(1, 1, &n, &cols);

    cr_assert_eq(n, 1);
    cr_assert_eq(res[0][0], 1);
    free_res(res, n);
    free(cols);
}
