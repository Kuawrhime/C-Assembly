#include <criterion/criterion.h>
#include "../max_points_on_a_line.h"

Test(max_points_on_a_line, example1)
{
    int p0[] = {1, 1};
    int p1[] = {2, 2};
    int p2[] = {3, 3};
    int *points[] = {p0, p1, p2};

    cr_assert_eq(max_points(points, 3), 3);
}

Test(max_points_on_a_line, example2)
{
    int p0[] = {1, 1};
    int p1[] = {3, 2};
    int p2[] = {5, 3};
    int p3[] = {4, 1};
    int p4[] = {2, 3};
    int p5[] = {1, 4};
    int *points[] = {p0, p1, p2, p3, p4, p5};

    cr_assert_eq(max_points(points, 6), 4);
}

Test(max_points_on_a_line, two_points)
{
    int p0[] = {0, 0};
    int p1[] = {1, 1};
    int *points[] = {p0, p1};

    cr_assert_eq(max_points(points, 2), 2);
}
