#include <criterion/criterion.h>
#include "../isomorphic_strings.h"

Test(isomorphic_strings, example1)
{
    cr_assert_eq(is_isomorphic("egg", "add"), 1);
}

Test(isomorphic_strings, example2)
{
    cr_assert_eq(is_isomorphic("foo", "bar"), 0);
}

Test(isomorphic_strings, example3)
{
    cr_assert_eq(is_isomorphic("paper", "title"), 1);
}

Test(isomorphic_strings, not_bijective)
{
    cr_assert_eq(is_isomorphic("badc", "baba"), 0);
}
