#include <criterion/criterion.h>
#include "../minimum_moves_to_equal_array_elements_ii.h"

Test(minimum_moves_to_equal_array_elements_ii, example1)
{
    int nums[] = {1, 2, 3};

    cr_assert_eq(minMoves2(nums, 3), 2);
}

Test(minimum_moves_to_equal_array_elements_ii, example2)
{
    int nums[] = {1, 10, 2, 9};

    cr_assert_eq(minMoves2(nums, 4), 16);
}

Test(minimum_moves_to_equal_array_elements_ii, duplicates)
{
    int nums[] = {2, 2, 2, 2};

    cr_assert_eq(minMoves2(nums, 4), 0);
}

Test(minimum_moves_to_equal_array_elements_ii, negative_values)
{
    int nums[] = {-10, -3, 0, 5};

    cr_assert_eq(minMoves2(nums, 4), 18);
}

Test(minimum_moves_to_equal_array_elements_ii, large_differences)
{
    int nums[] = {-1000000000, 1000000000};

    cr_assert_eq(minMoves2(nums, 2), 2000000000);
}
