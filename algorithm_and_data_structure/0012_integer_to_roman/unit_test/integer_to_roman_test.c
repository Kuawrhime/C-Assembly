#include <criterion/criterion.h>
#include <stdlib.h>
#include "../integer_to_roman.h"

Test(integer_to_roman, example1)
{
    char *res = int_to_roman(3);

    cr_assert_str_eq(res, "III");
    free(res);
}

Test(integer_to_roman, example2)
{
    char *res = int_to_roman(58);

    cr_assert_str_eq(res, "LVIII");
    free(res);
}

Test(integer_to_roman, example3)
{
    char *res = int_to_roman(1994);

    cr_assert_str_eq(res, "MCMXCIV");
    free(res);
}
