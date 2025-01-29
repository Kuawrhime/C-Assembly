#include <criterion/criterion.h>
#include "../remove_element.h"

static int arr_eq(int const *a, int const *b, int n)
{
    for (int i = 0; i < n; i++)
        if (a[i] != b[i])
            return (0);
    return (1);
}

Test(remove_element, example1)
{
    int nums[] = {3, 2, 2, 3};
    int expected[] = {2, 2};
    int k = remove_element(nums, 4, 3);

    cr_assert_eq(k, 2);
    cr_assert(arr_eq(nums, expected, 2));
}

Test(remove_element, example2)
{
    int nums[] = {0, 1, 2, 2, 3, 0, 4, 2};
    int expected[] = {0, 1, 3, 0, 4};
    int k = remove_element(nums, 8, 2);

    cr_assert_eq(k, 5);
    cr_assert(arr_eq(nums, expected, 5));
}

Test(remove_element, no_match)
{
    int nums[] = {1, 2, 3};
    int k = remove_element(nums, 3, 9);

    cr_assert_eq(k, 3);
}
