#include <criterion/criterion.h>
#include "../climbing_stairs.h"

Test(climbing_stairs, example1)
{
    cr_assert_eq(climb_stairs(2), 2);
}

Test(climbing_stairs, example2)
{
    cr_assert_eq(climb_stairs(3), 3);
}

Test(climbing_stairs, single_step)
{
    cr_assert_eq(climb_stairs(1), 1);
}
