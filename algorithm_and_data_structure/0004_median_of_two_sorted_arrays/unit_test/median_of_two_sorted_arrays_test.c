#include <criterion/criterion.h>
#include "../median_of_two_sorted_arrays.h"

static int dbl_eq(double a, double b)
{
    return (a - b < 0.0001 && b - a < 0.0001);
}

Test(median_of_two_sorted_arrays, odd_total)
{
    int nums1[] = {1, 3};
    int nums2[] = {2};

    cr_assert(dbl_eq(find_median_sorted_arrays(nums1, 2, nums2, 1), 2.0));
}

Test(median_of_two_sorted_arrays, even_total)
{
    int nums1[] = {1, 2};
    int nums2[] = {3, 4};

    cr_assert(dbl_eq(find_median_sorted_arrays(nums1, 2, nums2, 2), 2.5));
}

Test(median_of_two_sorted_arrays, one_empty)
{
    int nums2[] = {1, 2, 3};

    cr_assert(dbl_eq(find_median_sorted_arrays(NULL, 0, nums2, 3), 2.0));
}
