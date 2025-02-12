#include <criterion/criterion.h>
#include <stdlib.h>
#include "../permutations.h"

static int contains(int **res, int n, int const *perm, int len)
{
    int i;
    int j;
    int match;

    for (i = 0; i < n; i++) {
        match = 1;
        for (j = 0; j < len; j++)
            if (res[i][j] != perm[j])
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

Test(permutations, example1)
{
    int nums[] = {1, 2, 3};
    int n;
    int *cols;
    int **res = permute(nums, 3, &n, &cols);
    int p1[] = {1, 2, 3};
    int p2[] = {3, 2, 1};
    int p3[] = {2, 3, 1};

    cr_assert_eq(n, 6);
    cr_assert(contains(res, n, p1, 3));
    cr_assert(contains(res, n, p2, 3));
    cr_assert(contains(res, n, p3, 3));
    free_res(res, n);
    free(cols);
}

Test(permutations, single_element)
{
    int nums[] = {1};
    int n;
    int *cols;
    int **res = permute(nums, 1, &n, &cols);

    cr_assert_eq(n, 1);
    cr_assert_eq(res[0][0], 1);
    free_res(res, n);
    free(cols);
}
