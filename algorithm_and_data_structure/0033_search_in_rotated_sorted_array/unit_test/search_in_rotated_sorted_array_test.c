#include <criterion/criterion.h>
#include "../search_in_rotated_sorted_array.h"

Test(search_in_rotated_sorted_array, found)
{
    int nums[] = {4, 5, 6, 7, 0, 1, 2};

    cr_assert_eq(search(nums, 7, 0), 4);
}

Test(search_in_rotated_sorted_array, not_found)
{
    int nums[] = {4, 5, 6, 7, 0, 1, 2};

    cr_assert_eq(search(nums, 7, 3), -1);
}

Test(search_in_rotated_sorted_array, single_element)
{
    int nums[] = {1};

    cr_assert_eq(search(nums, 1, 0), -1);
}
