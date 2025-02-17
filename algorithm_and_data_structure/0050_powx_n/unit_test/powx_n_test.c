#include <criterion/criterion.h>
#include "../powx_n.h"

static int dbl_eq(double a, double b)
{
    return (a - b < 0.0001 && b - a < 0.0001);
}

Test(powx_n, positive_exponent)
{
    cr_assert(dbl_eq(my_pow(2.0, 10), 1024.0));
}

Test(powx_n, negative_exponent)
{
    cr_assert(dbl_eq(my_pow(2.0, -2), 0.25));
}

Test(powx_n, exponent_zero)
{
    cr_assert(dbl_eq(my_pow(2.0, 0), 1.0));
}

Test(powx_n, int_min_exponent)
{
    cr_assert(dbl_eq(my_pow(1.0, -2147483648), 1.0));
}
