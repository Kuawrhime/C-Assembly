#include <criterion/criterion.h>
#include "../maximum_sum_circular_subarray.h"

Test(maximum_sum_circular_subarray, example1)
{
    int nums[] = {1, -2, 3, -2};

    cr_assert_eq(max_subarray_sum_circular(nums, 4), 3);
}

Test(maximum_sum_circular_subarray, wraps_around)
{
    int nums[] = {5, -3, 5};

    cr_assert_eq(max_subarray_sum_circular(nums, 3), 10);
}

Test(maximum_sum_circular_subarray, all_negative)
{
    int nums[] = {-2, -3, -1};

    cr_assert_eq(max_subarray_sum_circular(nums, 3), -1);
}
