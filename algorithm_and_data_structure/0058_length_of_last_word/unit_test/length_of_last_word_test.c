#include <criterion/criterion.h>
#include "../length_of_last_word.h"

Test(length_of_last_word, example1)
{
    cr_assert_eq(length_of_last_word("Hello World"), 5);
}

Test(length_of_last_word, trailing_spaces)
{
    cr_assert_eq(length_of_last_word("   fly me   to   the moon  "), 4);
}

Test(length_of_last_word, single_word)
{
    cr_assert_eq(length_of_last_word("luffy is still joyboy"), 6);
}
