#include <criterion/criterion.h>
#include "../trapping_rain_water.h"

Test(trapping_rain_water, example1)
{
    int height[] = {0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1};

    cr_assert_eq(trap(height, 12), 6);
}

Test(trapping_rain_water, example2)
{
    int height[] = {4, 2, 0, 3, 2, 5};

    cr_assert_eq(trap(height, 6), 9);
}

Test(trapping_rain_water, no_water)
{
    int height[] = {1, 2, 3, 4};

    cr_assert_eq(trap(height, 4), 0);
}
