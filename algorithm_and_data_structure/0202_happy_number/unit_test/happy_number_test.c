#include <criterion/criterion.h>
#include "../happy_number.h"

Test(happy_number, example1)
{
    cr_assert_eq(is_happy(19), 1);
}

Test(happy_number, example2)
{
    cr_assert_eq(is_happy(2), 0);
}

Test(happy_number, trivially_happy)
{
    cr_assert_eq(is_happy(1), 1);
}
