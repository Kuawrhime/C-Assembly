#include <criterion/criterion.h>
#include "../find_the_index_of_the_first_occurrence_in_a_string.h"

Test(find_the_index_of_the_first_occurrence_in_a_string, example1)
{
    cr_assert_eq(str_str("sadbutsad", "sad"), 0);
}

Test(find_the_index_of_the_first_occurrence_in_a_string, not_found)
{
    cr_assert_eq(str_str("leetcode", "leeto"), -1);
}

Test(find_the_index_of_the_first_occurrence_in_a_string, empty_needle)
{
    cr_assert_eq(str_str("hello", ""), 0);
}
