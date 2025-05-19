#include <criterion/criterion.h>
#include "../find_minimum_in_rotated_sorted_array.h"

Test(find_minimum_in_rotated_sorted_array, example1)
{
    int nums[] = {3, 4, 5, 1, 2};

    cr_assert_eq(find_min(nums, 5), 1);
}

Test(find_minimum_in_rotated_sorted_array, example2)
{
    int nums[] = {4, 5, 6, 7, 0, 1, 2};

    cr_assert_eq(find_min(nums, 7), 0);
}

Test(find_minimum_in_rotated_sorted_array, not_rotated)
{
    int nums[] = {11, 13, 15, 17};

    cr_assert_eq(find_min(nums, 4), 11);
}
