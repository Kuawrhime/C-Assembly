#include <criterion/criterion.h>
#include "../minimum_path_sum.h"

Test(minimum_path_sum, example1)
{
    int r0[] = {1, 3, 1};
    int r1[] = {1, 5, 1};
    int r2[] = {4, 2, 1};
    int *grid[] = {r0, r1, r2};

    cr_assert_eq(min_path_sum(grid, 3, 3), 7);
}

Test(minimum_path_sum, example2)
{
    int r0[] = {1, 2, 3};
    int r1[] = {4, 5, 6};
    int *grid[] = {r0, r1};

    cr_assert_eq(min_path_sum(grid, 2, 3), 12);
}
