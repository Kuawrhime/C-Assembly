#include <criterion/criterion.h>
#include "../container_with_most_water.h"

Test(container_with_most_water, example1)
{
    int height[] = {1, 8, 6, 2, 5, 4, 8, 3, 7};

    cr_assert_eq(max_area(height, 9), 49);
}

Test(container_with_most_water, example2)
{
    int height[] = {1, 1};

    cr_assert_eq(max_area(height, 2), 1);
}
