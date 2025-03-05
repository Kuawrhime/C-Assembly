#include <criterion/criterion.h>
#include <stdlib.h>
#include "../add_binary.h"

Test(add_binary, example1)
{
    char *res = add_binary("11", "1");

    cr_assert_str_eq(res, "100");
    free(res);
}

Test(add_binary, example2)
{
    char *res = add_binary("1010", "1011");

    cr_assert_str_eq(res, "10101");
    free(res);
}

Test(add_binary, different_lengths)
{
    char *res = add_binary("1", "111");

    cr_assert_str_eq(res, "1000");
    free(res);
}
