#include <criterion/criterion.h>
#include <stdlib.h>
#include "../summary_ranges.h"

static void free_res(char **res, int n)
{
    for (int i = 0; i < n; i++)
        free(res[i]);
    free(res);
}

Test(summary_ranges, example1)
{
    int nums[] = {0, 1, 2, 4, 5, 7};
    int n;
    char **res = summary_ranges(nums, 6, &n);

    cr_assert_eq(n, 3);
    cr_assert_str_eq(res[0], "0->2");
    cr_assert_str_eq(res[1], "4->5");
    cr_assert_str_eq(res[2], "7");
    free_res(res, n);
}

Test(summary_ranges, example2)
{
    int nums[] = {0, 2, 3, 4, 6, 8, 9};
    int n;
    char **res = summary_ranges(nums, 7, &n);

    cr_assert_eq(n, 4);
    cr_assert_str_eq(res[0], "0");
    cr_assert_str_eq(res[1], "2->4");
    cr_assert_str_eq(res[2], "6");
    cr_assert_str_eq(res[3], "8->9");
    free_res(res, n);
}

Test(summary_ranges, empty_input)
{
    int n;
    char **res = summary_ranges(NULL, 0, &n);

    cr_assert_eq(n, 0);
    free_res(res, n);
}
