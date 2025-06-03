#include <criterion/criterion.h>
#include "../house_robber.h"

Test(house_robber, example1)
{
    int nums[] = {1, 2, 3, 1};

    cr_assert_eq(rob(nums, 4), 4);
}

Test(house_robber, example2)
{
    int nums[] = {2, 7, 9, 3, 1};

    cr_assert_eq(rob(nums, 5), 12);
}

Test(house_robber, single_house)
{
    int nums[] = {5};

    cr_assert_eq(rob(nums, 1), 5);
}
