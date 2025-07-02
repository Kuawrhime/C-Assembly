#include <criterion/criterion.h>
#include "../valid_anagram.h"

Test(valid_anagram, example1)
{
    cr_assert_eq(is_anagram("anagram", "nagaram"), 1);
}

Test(valid_anagram, example2)
{
    cr_assert_eq(is_anagram("rat", "car"), 0);
}

Test(valid_anagram, different_lengths)
{
    cr_assert_eq(is_anagram("a", "ab"), 0);
}
