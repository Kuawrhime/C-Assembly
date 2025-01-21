#include <criterion/criterion.h>
#include "../valid_parentheses.h"

Test(valid_parentheses, simple_valid)
{
    cr_assert_eq(is_valid("()"), 1);
}

Test(valid_parentheses, mixed_valid)
{
    cr_assert_eq(is_valid("()[]{}"), 1);
}

Test(valid_parentheses, mismatched_type)
{
    cr_assert_eq(is_valid("(]"), 0);
}

Test(valid_parentheses, wrong_order)
{
    cr_assert_eq(is_valid("([)]"), 0);
}

Test(valid_parentheses, nested_valid)
{
    cr_assert_eq(is_valid("{[]}"), 1);
}
