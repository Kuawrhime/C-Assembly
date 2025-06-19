#include <criterion/criterion.h>
#include "../kth_largest_element_in_an_array.h"

Test(kth_largest_element_in_an_array, example1)
{
    int nums[] = {3, 2, 1, 5, 6, 4};

    cr_assert_eq(find_kth_largest(nums, 6, 2), 5);
}

Test(kth_largest_element_in_an_array, example2)
{
    int nums[] = {3, 2, 3, 1, 2, 4, 5, 5, 6};

    cr_assert_eq(find_kth_largest(nums, 9, 4), 4);
}

Test(kth_largest_element_in_an_array, k_equals_size)
{
    int nums[] = {2, 1, 3};

    cr_assert_eq(find_kth_largest(nums, 3, 3), 1);
}
