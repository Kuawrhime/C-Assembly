#include <criterion/criterion.h>
#include "../roman_to_integer.h"

Test(roman_to_integer, example1)
{
    cr_assert_eq(roman_to_int("III"), 3);
}

Test(roman_to_integer, example2)
{
    cr_assert_eq(roman_to_int("LVIII"), 58);
}

Test(roman_to_integer, example3)
{
    cr_assert_eq(roman_to_int("MCMXCIV"), 1994);
}
