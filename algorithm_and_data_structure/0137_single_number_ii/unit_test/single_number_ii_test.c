#include <criterion/criterion.h>
#include "../single_number_ii.h"

Test(single_number_ii, example1)
{
    int nums[] = {2, 2, 3, 2};

    cr_assert_eq(single_number(nums, 4), 3);
}

Test(single_number_ii, example2)
{
    int nums[] = {0, 1, 0, 1, 0, 1, 99};

    cr_assert_eq(single_number(nums, 7), 99);
}
