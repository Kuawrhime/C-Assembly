#include <criterion/criterion.h>
#include "../snakes_and_ladders.h"

Test(snakes_and_ladders, example1)
{
    int r0[] = {-1, -1, -1, -1, -1, -1};
    int r1[] = {-1, -1, -1, -1, -1, -1};
    int r2[] = {-1, -1, -1, -1, -1, -1};
    int r3[] = {-1, 35, -1, -1, 13, -1};
    int r4[] = {-1, -1, -1, -1, -1, -1};
    int r5[] = {-1, 15, -1, -1, -1, -1};
    int *board[] = {r0, r1, r2, r3, r4, r5};

    cr_assert_eq(snakes_and_ladders(board, 6), 4);
}

Test(snakes_and_ladders, no_ladders_or_snakes)
{
    int r0[] = {-1, -1};
    int r1[] = {-1, -1};
    int *board[] = {r0, r1};

    cr_assert_eq(snakes_and_ladders(board, 2), 1);
}
