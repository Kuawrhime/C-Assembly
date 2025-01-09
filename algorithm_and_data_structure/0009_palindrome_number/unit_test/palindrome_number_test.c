#include <criterion/criterion.h>
#include "../palindrome_number.h"

Test(palindrome_number, example1)
{
    cr_assert(isPalindrome(121));
}

Test(palindrome_number, negative_number)
{
    cr_assert_not(isPalindrome(-121));
}

Test(palindrome_number, trailing_zero)
{
    cr_assert_not(isPalindrome(10));
}
