#include <criterion/criterion.h>
#include "../word_pattern.h"

Test(word_pattern, example1)
{
    cr_assert_eq(word_pattern("abba", "dog cat cat dog"), 1);
}

Test(word_pattern, example2)
{
    cr_assert_eq(word_pattern("abba", "dog cat cat fish"), 0);
}

Test(word_pattern, example3)
{
    cr_assert_eq(word_pattern("aaaa", "dog cat cat dog"), 0);
}

Test(word_pattern, fewer_words_than_pattern)
{
    cr_assert_eq(word_pattern("abba", "dog cat cat"), 0);
}
