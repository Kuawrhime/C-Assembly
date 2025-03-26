#include <criterion/criterion.h>
#include "../merge_sorted_array.h"

static int arr_eq(int const *a, int const *b, int n)
{
    for (int i = 0; i < n; i++)
        if (a[i] != b[i])
            return (0);
    return (1);
}

Test(merge_sorted_array, example1)
{
    int nums1[] = {1, 2, 3, 0, 0, 0};
    int nums2[] = {2, 5, 6};
    int expected[] = {1, 2, 2, 3, 5, 6};
    merge_sorted_array_args_t args = {nums1, 6, 3, nums2, 3, 3};

    merge(&args);
    cr_assert(arr_eq(nums1, expected, 6));
}

Test(merge_sorted_array, nums2_empty)
{
    int nums1[] = {1};
    int expected[] = {1};
    merge_sorted_array_args_t args = {nums1, 1, 1, NULL, 1, 0};

    merge(&args);
    cr_assert(arr_eq(nums1, expected, 1));
}

Test(merge_sorted_array, nums1_empty)
{
    int nums1[] = {0};
    int nums2[] = {1};
    int expected[] = {1};
    merge_sorted_array_args_t args = {nums1, 1, 0, nums2, 1, 1};

    merge(&args);
    cr_assert(arr_eq(nums1, expected, 1));
}
