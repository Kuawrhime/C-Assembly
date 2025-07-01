#include <criterion/criterion.h>
#include <stdlib.h>
#include "../product_of_array_except_self.h"

static int arr_eq(int const *a, int const *b, int n)
{
    for (int i = 0; i < n; i++)
        if (a[i] != b[i])
            return (0);
    return (1);
}

Test(product_of_array_except_self, example1)
{
    int nums[] = {1, 2, 3, 4};
    int expected[] = {24, 12, 8, 6};
    int *res = product_except_self(nums, 4);

    cr_assert(arr_eq(res, expected, 4));
    free(res);
}

Test(product_of_array_except_self, with_zero)
{
    int nums[] = {-1, 1, 0, -3, 3};
    int expected[] = {0, 0, 9, 0, 0};
    int *res = product_except_self(nums, 5);

    cr_assert(arr_eq(res, expected, 5));
    free(res);
}
