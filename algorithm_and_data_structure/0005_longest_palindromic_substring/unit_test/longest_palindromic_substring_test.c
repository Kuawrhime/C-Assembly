#include <criterion/criterion.h>
#include <stdlib.h>
#include "../longest_palindromic_substring.h"

Test(longest_palindromic_substring, example1)
{
    char *res = longest_palindrome("babad");

    cr_assert_str_eq(res, "bab");
    free(res);
}

Test(longest_palindromic_substring, example2)
{
    char *res = longest_palindrome("cbbd");

    cr_assert_str_eq(res, "bb");
    free(res);
}

Test(longest_palindromic_substring, single_char)
{
    char *res = longest_palindrome("a");

    cr_assert_str_eq(res, "a");
    free(res);
}
