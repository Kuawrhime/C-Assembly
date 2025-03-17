#include <criterion/criterion.h>
#include <stdlib.h>
#include "../minimum_window_substring.h"

Test(minimum_window_substring, example1)
{
    char *res = min_window("ADOBECODEBANC", "ABC");

    cr_assert_str_eq(res, "BANC");
    free(res);
}

Test(minimum_window_substring, single_char_match)
{
    char *res = min_window("a", "a");

    cr_assert_str_eq(res, "a");
    free(res);
}

Test(minimum_window_substring, no_valid_window)
{
    char *res = min_window("a", "aa");

    cr_assert_str_eq(res, "");
    free(res);
}
