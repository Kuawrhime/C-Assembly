#include <criterion/criterion.h>
#include "../minimum_size_subarray_sum.h"

Test(minimum_size_subarray_sum, example1)
{
    int nums[] = {2, 3, 1, 2, 4, 3};

    cr_assert_eq(min_sub_array_len(7, nums, 6), 2);
}

Test(minimum_size_subarray_sum, example2)
{
    int nums[] = {1, 4, 4};

    cr_assert_eq(min_sub_array_len(4, nums, 3), 1);
}

Test(minimum_size_subarray_sum, no_valid_subarray)
{
    int nums[] = {1, 1, 1, 1, 1, 1, 1, 1};

    cr_assert_eq(min_sub_array_len(11, nums, 8), 0);
}
