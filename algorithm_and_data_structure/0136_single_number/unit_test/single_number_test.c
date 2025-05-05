#include <criterion/criterion.h>
#include "../single_number.h"

Test(single_number, example1)
{
    int nums[] = {2, 2, 1};

    cr_assert_eq(single_number(nums, 3), 1);
}

Test(single_number, example2)
{
    int nums[] = {4, 1, 2, 1, 2};

    cr_assert_eq(single_number(nums, 5), 4);
}

Test(single_number, single_element)
{
    int nums[] = {1};

    cr_assert_eq(single_number(nums, 1), 1);
}
