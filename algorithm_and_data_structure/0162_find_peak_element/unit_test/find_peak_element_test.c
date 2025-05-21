#include <criterion/criterion.h>
#include "../find_peak_element.h"

Test(find_peak_element, example1)
{
    int nums[] = {1, 2, 3, 1};

    cr_assert_eq(find_peak_element(nums, 4), 2);
}

Test(find_peak_element, example2)
{
    int nums[] = {1, 2, 1, 3, 5, 6, 4};
    int idx = find_peak_element(nums, 7);
    int is_peak = (idx == 0 || nums[idx] > nums[idx - 1]) &&
        (idx == 6 || nums[idx] > nums[idx + 1]);

    cr_assert(is_peak);
}

Test(find_peak_element, single_element)
{
    int nums[] = {42};

    cr_assert_eq(find_peak_element(nums, 1), 0);
}
