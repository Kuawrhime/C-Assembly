#include <criterion/criterion.h>
#include "../minimum_number_of_arrows_to_burst_balloons.h"

Test(minimum_number_of_arrows_to_burst_balloons, example1)
{
    int p0[] = {10, 16};
    int p1[] = {2, 8};
    int p2[] = {1, 6};
    int p3[] = {7, 12};
    int *points[] = {p0, p1, p2, p3};

    cr_assert_eq(find_min_arrow_shots(points, 4), 2);
}

Test(minimum_number_of_arrows_to_burst_balloons, no_overlap)
{
    int p0[] = {1, 2};
    int p1[] = {3, 4};
    int p2[] = {5, 6};
    int p3[] = {7, 8};
    int *points[] = {p0, p1, p2, p3};

    cr_assert_eq(find_min_arrow_shots(points, 4), 4);
}

Test(minimum_number_of_arrows_to_burst_balloons, touching_edges)
{
    int p0[] = {1, 2};
    int p1[] = {2, 3};
    int p2[] = {3, 4};
    int p3[] = {4, 5};
    int *points[] = {p0, p1, p2, p3};

    cr_assert_eq(find_min_arrow_shots(points, 4), 2);
}
