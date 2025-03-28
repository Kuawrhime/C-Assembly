#include <criterion/criterion.h>
#include "../interleaving_string.h"

Test(interleaving_string, example1)
{
    cr_assert_eq(is_interleave("aabcc", "dbbca", "aadbbcbcac"), 1);
}

Test(interleaving_string, example2)
{
    cr_assert_eq(is_interleave("aabcc", "dbbca", "aadbbbaccc"), 0);
}

Test(interleaving_string, all_empty)
{
    cr_assert_eq(is_interleave("", "", ""), 1);
}
