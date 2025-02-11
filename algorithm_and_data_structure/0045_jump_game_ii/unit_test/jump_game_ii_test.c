#include <criterion/criterion.h>
#include "../jump_game_ii.h"

Test(jump_game_ii, example1)
{
    int nums[] = {2, 3, 1, 1, 4};

    cr_assert_eq(jump(nums, 5), 2);
}

Test(jump_game_ii, example2)
{
    int nums[] = {2, 3, 0, 1, 4};

    cr_assert_eq(jump(nums, 5), 2);
}

Test(jump_game_ii, single_element)
{
    int nums[] = {0};

    cr_assert_eq(jump(nums, 1), 0);
}
