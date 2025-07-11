#include <criterion/criterion.h>
#include <stdlib.h>
#include "../find_k_pairs_with_smallest_sums.h"

static void free_res(int **res, int n)
{
    int i;

    for (i = 0; i < n; i++)
        free(res[i]);
    free(res);
}

Test(find_k_pairs_with_smallest_sums, example1)
{
    int nums1[] = {1, 7, 11};
    int nums2[] = {2, 4, 6};
    find_k_pairs_args_t args = {nums1, 3, nums2, 3, 3};
    int n;
    int *cols;
    int **res = k_smallest_pairs(&args, &n, &cols);

    cr_assert_eq(n, 3);
    cr_assert_eq(res[0][0], 1);
    cr_assert_eq(res[0][1], 2);
    cr_assert_eq(res[1][0], 1);
    cr_assert_eq(res[1][1], 4);
    cr_assert_eq(res[2][0], 1);
    cr_assert_eq(res[2][1], 6);
    free_res(res, n);
    free(cols);
}

Test(find_k_pairs_with_smallest_sums, example2)
{
    int nums1[] = {1, 1, 2};
    int nums2[] = {1, 2, 3};
    find_k_pairs_args_t args = {nums1, 3, nums2, 3, 2};
    int n;
    int *cols;
    int **res = k_smallest_pairs(&args, &n, &cols);

    cr_assert_eq(n, 2);
    cr_assert_eq(res[0][0], 1);
    cr_assert_eq(res[0][1], 1);
    cr_assert_eq(res[1][0], 1);
    cr_assert_eq(res[1][1], 1);
    free_res(res, n);
    free(cols);
}
