#include <criterion/criterion.h>
#include "../factorial_trailing_zeroes.h"

Test(factorial_trailing_zeroes, example1)
{
    cr_assert_eq(trailing_zeroes(3), 0);
}

Test(factorial_trailing_zeroes, example2)
{
    cr_assert_eq(trailing_zeroes(5), 1);
}

Test(factorial_trailing_zeroes, zero)
{
    cr_assert_eq(trailing_zeroes(0), 0);
}
