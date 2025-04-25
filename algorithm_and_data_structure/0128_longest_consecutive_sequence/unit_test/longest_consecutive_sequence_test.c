#include <criterion/criterion.h>
#include "../longest_consecutive_sequence.h"

Test(longest_consecutive_sequence, example1)
{
    int nums[] = {100, 4, 200, 1, 3, 2};

    cr_assert_eq(longest_consecutive(nums, 6), 4);
}

Test(longest_consecutive_sequence, example2)
{
    int nums[] = {0, 3, 7, 2, 5, 8, 4, 6, 0, 1};

    cr_assert_eq(longest_consecutive(nums, 10), 9);
}

Test(longest_consecutive_sequence, empty_input)
{
    cr_assert_eq(longest_consecutive(NULL, 0), 0);
}
