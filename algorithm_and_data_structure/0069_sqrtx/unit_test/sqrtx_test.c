#include <criterion/criterion.h>
#include "../sqrtx.h"

Test(sqrtx, perfect_square)
{
    cr_assert_eq(my_sqrt(4), 2);
}

Test(sqrtx, rounds_down)
{
    cr_assert_eq(my_sqrt(8), 2);
}

Test(sqrtx, zero)
{
    cr_assert_eq(my_sqrt(0), 0);
}
