#include <criterion/criterion.h>
#include <string.h>
#include "../surrounded_regions.h"

Test(surrounded_regions, example1)
{
    char r0[] = "XXXX";
    char r1[] = "XOOX";
    char r2[] = "XXOX";
    char r3[] = "XOXX";
    char *board[] = {r0, r1, r2, r3};

    solve(board, 4, 4);
    cr_assert_str_eq(r0, "XXXX");
    cr_assert_str_eq(r1, "XXXX");
    cr_assert_str_eq(r2, "XXXX");
    cr_assert_str_eq(r3, "XOXX");
}

Test(surrounded_regions, all_border_connected)
{
    char r0[] = "X";
    char *board[] = {r0};

    solve(board, 1, 1);
    cr_assert_str_eq(r0, "X");
}
