#include <criterion/criterion.h>
#include "../edit_distance.h"

Test(edit_distance, example1)
{
    cr_assert_eq(min_distance("horse", "ros"), 3);
}

Test(edit_distance, example2)
{
    cr_assert_eq(min_distance("intention", "execution"), 5);
}

Test(edit_distance, one_empty)
{
    cr_assert_eq(min_distance("", "abc"), 3);
}
