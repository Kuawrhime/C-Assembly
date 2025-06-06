#include <criterion/criterion.h>
#include "../bitwise_and_of_numbers_range.h"

Test(bitwise_and_of_numbers_range, example1)
{
    cr_assert_eq(range_bitwise_and(5, 7), 4);
}

Test(bitwise_and_of_numbers_range, same_number)
{
    cr_assert_eq(range_bitwise_and(0, 0), 0);
}

Test(bitwise_and_of_numbers_range, wide_range)
{
    cr_assert_eq(range_bitwise_and(1, 2147483647), 0);
}
