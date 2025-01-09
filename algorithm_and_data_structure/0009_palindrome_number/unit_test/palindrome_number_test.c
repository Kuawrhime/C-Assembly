#include <criterion/criterion.h>
#include "../palindrome_number.h"

Test(palindrome_number, example1)
{
    cr_assert_eq(is_palindrome(121), 1);
}

Test(palindrome_number, negative_number)
{
    cr_assert_eq(is_palindrome(-121), 0);
}

Test(palindrome_number, trailing_zero)
{
    cr_assert_eq(is_palindrome(10), 0);
}
