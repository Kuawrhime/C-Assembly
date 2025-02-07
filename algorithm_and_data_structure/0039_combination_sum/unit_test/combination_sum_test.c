#include <criterion/criterion.h>
#include <stdlib.h>
#include "../combination_sum.h"

static int contains(int **res, int const *cols, int n, int const *combo,
    int len)
{
    int i;
    int j;
    int match;

    for (i = 0; i < n; i++) {
        if (cols[i] != len)
            continue;
        match = 1;
        for (j = 0; j < len; j++)
            if (res[i][j] != combo[j])
                match = 0;
        if (match)
            return (1);
    }
    return (0);
}

static void free_res(int **res, int n)
{
    int i;

    for (i = 0; i < n; i++)
        free(res[i]);
    free(res);
}

Test(combination_sum, example1)
{
    int candidates[] = {2, 3, 6, 7};
    combination_sum_args_t args = {candidates, 4, 7};
    int n;
    int *cols;
    int **res = combination_sum(&args, &n, &cols);
    int c1[] = {2, 2, 3};
    int c2[] = {7};

    cr_assert_eq(n, 2);
    cr_assert(contains(res, cols, n, c1, 3));
    cr_assert(contains(res, cols, n, c2, 1));
    free_res(res, n);
    free(cols);
}

Test(combination_sum, example2)
{
    int candidates[] = {2, 3, 5};
    combination_sum_args_t args = {candidates, 3, 8};
    int n;
    int *cols;
    int **res = combination_sum(&args, &n, &cols);
    int c1[] = {2, 2, 2, 2};
    int c2[] = {2, 3, 3};
    int c3[] = {3, 5};

    cr_assert_eq(n, 3);
    cr_assert(contains(res, cols, n, c1, 4));
    cr_assert(contains(res, cols, n, c2, 3));
    cr_assert(contains(res, cols, n, c3, 2));
    free_res(res, n);
    free(cols);
}
