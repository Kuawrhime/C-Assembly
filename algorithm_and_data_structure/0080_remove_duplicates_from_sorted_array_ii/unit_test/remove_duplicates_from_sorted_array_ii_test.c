#include <criterion/criterion.h>
#include "../remove_duplicates_from_sorted_array_ii.h"

static int arr_eq(int const *a, int const *b, int n)
{
    for (int i = 0; i < n; i++)
        if (a[i] != b[i])
            return (0);
    return (1);
}

Test(remove_duplicates_from_sorted_array_ii, example1)
{
    int nums[] = {1, 1, 1, 2, 2, 3};
    int expected[] = {1, 1, 2, 2, 3};
    int k = remove_duplicates(nums, 6);

    cr_assert_eq(k, 5);
    cr_assert(arr_eq(nums, expected, 5));
}

Test(remove_duplicates_from_sorted_array_ii, example2)
{
    int nums[] = {0, 0, 1, 1, 1, 1, 2, 3, 3};
    int expected[] = {0, 0, 1, 1, 2, 3, 3};
    int k = remove_duplicates(nums, 9);

    cr_assert_eq(k, 7);
    cr_assert(arr_eq(nums, expected, 7));
}

Test(remove_duplicates_from_sorted_array_ii, short_input)
{
    int nums[] = {1, 1};
    int k = remove_duplicates(nums, 2);

    cr_assert_eq(k, 2);
}
