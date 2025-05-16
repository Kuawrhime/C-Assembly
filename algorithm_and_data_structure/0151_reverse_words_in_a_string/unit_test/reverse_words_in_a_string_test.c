#include <criterion/criterion.h>
#include <stdlib.h>
#include "../reverse_words_in_a_string.h"

Test(reverse_words_in_a_string, example1)
{
    char *res = reverse_words("the sky is blue");

    cr_assert_str_eq(res, "blue is sky the");
    free(res);
}

Test(reverse_words_in_a_string, extra_spaces)
{
    char *res = reverse_words("  hello world  ");

    cr_assert_str_eq(res, "world hello");
    free(res);
}

Test(reverse_words_in_a_string, multiple_inner_spaces)
{
    char *res = reverse_words("a good   example");

    cr_assert_str_eq(res, "example good a");
    free(res);
}
