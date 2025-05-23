#include <criterion/criterion.h>
#include "../majority_element.h"

Test(majority_element, example1)
{
    int nums[] = {3, 2, 3};

    cr_assert_eq(majority_element(nums, 3), 3);
}

Test(majority_element, example2)
{
    int nums[] = {2, 2, 1, 1, 1, 2, 2};

    cr_assert_eq(majority_element(nums, 7), 2);
}

Test(majority_element, single_element)
{
    int nums[] = {7};

    cr_assert_eq(majority_element(nums, 1), 7);
}
