#include <criterion/criterion.h>
#include "../word_break.h"

Test(word_break, example1)
{
    char *dict[] = {"leet", "code"};

    cr_assert_eq(word_break("leetcode", dict, 2), 1);
}

Test(word_break, example2)
{
    char *dict[] = {"apple", "pen"};

    cr_assert_eq(word_break("applepenapple", dict, 2), 1);
}

Test(word_break, example3)
{
    char *dict[] = {"cats", "dog", "sand", "and", "cat"};

    cr_assert_eq(word_break("catsandog", dict, 5), 0);
}
