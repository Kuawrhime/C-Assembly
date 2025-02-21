#include <criterion/criterion.h>
#include "../jump_game.h"

Test(jump_game, reachable)
{
    int nums[] = {2, 3, 1, 1, 4};

    cr_assert_eq(can_jump(nums, 5), 1);
}

Test(jump_game, not_reachable)
{
    int nums[] = {3, 2, 1, 0, 4};

    cr_assert_eq(can_jump(nums, 5), 0);
}

Test(jump_game, single_element)
{
    int nums[] = {0};

    cr_assert_eq(can_jump(nums, 1), 1);
}
