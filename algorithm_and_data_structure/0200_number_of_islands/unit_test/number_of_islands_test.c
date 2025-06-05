#include <criterion/criterion.h>
#include "../number_of_islands.h"

Test(number_of_islands, example1)
{
    char r0[] = "11110";
    char r1[] = "11010";
    char r2[] = "11000";
    char r3[] = "00000";
    char *grid[] = {r0, r1, r2, r3};

    cr_assert_eq(num_islands(grid, 4, 5), 1);
}

Test(number_of_islands, example2)
{
    char r0[] = "11000";
    char r1[] = "11000";
    char r2[] = "00100";
    char r3[] = "00011";
    char *grid[] = {r0, r1, r2, r3};

    cr_assert_eq(num_islands(grid, 4, 5), 3);
}
