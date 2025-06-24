#include <criterion/criterion.h>
#include "../basic_calculator.h"

Test(basic_calculator, simple_addition)
{
    cr_assert_eq(calculate("1 + 1"), 2);
}

Test(basic_calculator, spaces_and_subtraction)
{
    cr_assert_eq(calculate(" 2-1 + 2 "), 3);
}

Test(basic_calculator, nested_parentheses)
{
    cr_assert_eq(calculate("(1+(4+5+2)-3)+(6+8)"), 23);
}

Test(basic_calculator, minus_before_parens)
{
    cr_assert_eq(calculate("1 - (5 - 6)"), 2);
}
