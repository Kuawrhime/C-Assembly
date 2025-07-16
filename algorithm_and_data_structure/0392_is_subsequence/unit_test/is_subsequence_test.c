#include <criterion/criterion.h>
#include "../is_subsequence.h"

Test(is_subsequence, example1)
{
    cr_assert_eq(is_subsequence("abc", "ahbgdc"), 1);
}

Test(is_subsequence, example2)
{
    cr_assert_eq(is_subsequence("axc", "ahbgdc"), 0);
}

Test(is_subsequence, empty_s)
{
    cr_assert_eq(is_subsequence("", "ahbgdc"), 1);
}
