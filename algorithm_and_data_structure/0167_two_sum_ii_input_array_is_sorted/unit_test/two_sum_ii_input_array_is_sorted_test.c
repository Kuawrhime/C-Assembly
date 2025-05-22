#include <criterion/criterion.h>
#include <stdlib.h>
#include "../two_sum_ii_input_array_is_sorted.h"

Test(two_sum_ii_input_array_is_sorted, example1)
{
    int numbers[] = {2, 7, 11, 15};
    int n;
    int *res = two_sum(numbers, 4, 9, &n);

    cr_assert_eq(n, 2);
    cr_assert_eq(res[0], 1);
    cr_assert_eq(res[1], 2);
    free(res);
}

Test(two_sum_ii_input_array_is_sorted, example2)
{
    int numbers[] = {2, 3, 4};
    int n;
    int *res = two_sum(numbers, 3, 6, &n);

    cr_assert_eq(res[0], 1);
    cr_assert_eq(res[1], 3);
    free(res);
}

Test(two_sum_ii_input_array_is_sorted, negative_numbers)
{
    int numbers[] = {-1, 0};
    int n;
    int *res = two_sum(numbers, 2, -1, &n);

    cr_assert_eq(res[0], 1);
    cr_assert_eq(res[1], 2);
    free(res);
}
