#include <criterion/criterion.h>
#include "../rotate_array.h"

static int arr_eq(int const *a, int const *b, int n)
{
    for (int i = 0; i < n; i++)
        if (a[i] != b[i])
            return (0);
    return (1);
}

Test(rotate_array, example1)
{
    int nums[] = {1, 2, 3, 4, 5, 6, 7};
    int expected[] = {5, 6, 7, 1, 2, 3, 4};

    rotate(nums, 7, 3);
    cr_assert(arr_eq(nums, expected, 7));
}

Test(rotate_array, example2)
{
    int nums[] = {-1, -100, 3, 99};
    int expected[] = {3, 99, -1, -100};

    rotate(nums, 4, 2);
    cr_assert(arr_eq(nums, expected, 4));
}

Test(rotate_array, k_greater_than_size)
{
    int nums[] = {1, 2};
    int expected[] = {2, 1};

    rotate(nums, 2, 3);
    cr_assert(arr_eq(nums, expected, 2));
}
