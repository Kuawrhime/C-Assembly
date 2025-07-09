#include <criterion/criterion.h>
#include "../longest_increasing_subsequence.h"

Test(longest_increasing_subsequence, example1)
{
    int nums[] = {10, 9, 2, 5, 3, 7, 101, 18};

    cr_assert_eq(length_of_lis(nums, 8), 4);
}

Test(longest_increasing_subsequence, example2)
{
    int nums[] = {0, 1, 0, 3, 2, 3};

    cr_assert_eq(length_of_lis(nums, 6), 4);
}

Test(longest_increasing_subsequence, all_equal)
{
    int nums[] = {7, 7, 7, 7, 7, 7, 7};

    cr_assert_eq(length_of_lis(nums, 7), 1);
}
