#include <criterion/criterion.h>
#include "../contains_duplicate_ii.h"

Test(contains_duplicate_ii, example1)
{
    int nums[] = {1, 2, 3, 1};

    cr_assert_eq(contains_nearby_duplicate(nums, 4, 3), 1);
}

Test(contains_duplicate_ii, example2)
{
    int nums[] = {1, 0, 1, 1};

    cr_assert_eq(contains_nearby_duplicate(nums, 4, 1), 1);
}

Test(contains_duplicate_ii, too_far_apart)
{
    int nums[] = {1, 2, 3, 1, 2, 3};

    cr_assert_eq(contains_nearby_duplicate(nums, 6, 2), 0);
}
