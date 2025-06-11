#include <criterion/criterion.h>
#include "../course_schedule.h"

Test(course_schedule, example1)
{
    int p0[] = {1, 0};
    int *prereqs[] = {p0};

    cr_assert_eq(can_finish(2, prereqs, 1), 1);
}

Test(course_schedule, cycle_detected)
{
    int p0[] = {1, 0};
    int p1[] = {0, 1};
    int *prereqs[] = {p0, p1};

    cr_assert_eq(can_finish(2, prereqs, 2), 0);
}

Test(course_schedule, no_prerequisites)
{
    cr_assert_eq(can_finish(3, NULL, 0), 1);
}
