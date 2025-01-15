#include <criterion/criterion.h>
#include <stdlib.h>
#include "../longest_common_prefix.h"

Test(longest_common_prefix, example1)
{
    char *strs[] = {"flower", "flow", "flight"};
    char *res = longest_common_prefix(strs, 3);

    cr_assert_str_eq(res, "fl");
    free(res);
}

Test(longest_common_prefix, no_common_prefix)
{
    char *strs[] = {"dog", "racecar", "car"};
    char *res = longest_common_prefix(strs, 3);

    cr_assert_str_eq(res, "");
    free(res);
}

Test(longest_common_prefix, single_string)
{
    char *strs[] = {"alone"};
    char *res = longest_common_prefix(strs, 1);

    cr_assert_str_eq(res, "alone");
    free(res);
}
