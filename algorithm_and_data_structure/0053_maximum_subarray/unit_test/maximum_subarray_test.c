#include <criterion/criterion.h>
#include "../maximum_subarray.h"

Test(maximum_subarray, example1)
{
    int nums[] = {-2, 1, -3, 4, -1, 2, 1, -5, 4};

    cr_assert_eq(max_sub_array(nums, 9), 6);
}

Test(maximum_subarray, single_element)
{
    int nums[] = {1};

    cr_assert_eq(max_sub_array(nums, 1), 1);
}

Test(maximum_subarray, all_positive)
{
    int nums[] = {5, 4, -1, 7, 8};

    cr_assert_eq(max_sub_array(nums, 5), 23);
}
