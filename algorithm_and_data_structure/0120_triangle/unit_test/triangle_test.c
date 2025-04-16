#include <criterion/criterion.h>
#include "../triangle.h"

Test(triangle, example1)
{
    int r0[] = {2};
    int r1[] = {3, 4};
    int r2[] = {6, 5, 7};
    int r3[] = {4, 1, 8, 3};
    int *tri[] = {r0, r1, r2, r3};

    cr_assert_eq(minimum_total(tri, 4), 11);
}

Test(triangle, single_row)
{
    int r0[] = {-10};
    int *tri[] = {r0};

    cr_assert_eq(minimum_total(tri, 1), -10);
}
