#include <criterion/criterion.h>
#include "../unique_paths_ii.h"

Test(unique_paths_ii, example1)
{
    int r0[] = {0, 0, 0};
    int r1[] = {0, 1, 0};
    int r2[] = {0, 0, 0};
    int *grid[] = {r0, r1, r2};

    cr_assert_eq(unique_paths_with_obstacles(grid, 3, 3), 2);
}

Test(unique_paths_ii, example2)
{
    int r0[] = {0, 1};
    int r1[] = {0, 0};
    int *grid[] = {r0, r1};

    cr_assert_eq(unique_paths_with_obstacles(grid, 2, 2), 1);
}

Test(unique_paths_ii, start_blocked)
{
    int r0[] = {1};
    int *grid[] = {r0};

    cr_assert_eq(unique_paths_with_obstacles(grid, 1, 1), 0);
}
