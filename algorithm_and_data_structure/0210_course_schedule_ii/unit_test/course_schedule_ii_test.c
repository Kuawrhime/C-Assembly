#include <criterion/criterion.h>
#include <stdlib.h>
#include "../course_schedule_ii.h"

Test(course_schedule_ii, example1)
{
    int p0[] = {1, 0};
    int *prereqs[] = {p0};
    int n;
    int *res = find_order(2, prereqs, 1, &n);

    cr_assert_eq(n, 2);
    cr_assert_eq(res[0], 0);
    cr_assert_eq(res[1], 1);
    free(res);
}

Test(course_schedule_ii, cycle_returns_empty)
{
    int p0[] = {1, 0};
    int p1[] = {0, 1};
    int *prereqs[] = {p0, p1};
    int n;
    int *res = find_order(2, prereqs, 2, &n);

    cr_assert_eq(n, 0);
    free(res);
}

Test(course_schedule_ii, no_prerequisites)
{
    int n;
    int *res = find_order(1, NULL, 0, &n);

    cr_assert_eq(n, 1);
    cr_assert_eq(res[0], 0);
    free(res);
}
