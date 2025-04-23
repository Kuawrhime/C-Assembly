#include <criterion/criterion.h>
#include "../valid_palindrome.h"

Test(valid_palindrome, example1)
{
    cr_assert_eq(is_palindrome("A man, a plan, a canal: Panama"), 1);
}

Test(valid_palindrome, example2)
{
    cr_assert_eq(is_palindrome("race a car"), 0);
}

Test(valid_palindrome, empty_after_filtering)
{
    cr_assert_eq(is_palindrome(" "), 1);
}
