#include <criterion/criterion.h>
#include <stdlib.h>
#include "../plus_one.h"

Test(plus_one, no_carry)
{
    int digits[] = {1, 2, 3};
    int n;
    int *res = plus_one(digits, 3, &n);

    cr_assert_eq(n, 3);
    cr_assert_eq(res[0], 1);
    cr_assert_eq(res[1], 2);
    cr_assert_eq(res[2], 4);
    free(res);
}

Test(plus_one, carry_no_overflow)
{
    int digits[] = {4, 3, 2, 1};
    int n;
    int *res = plus_one(digits, 4, &n);

    cr_assert_eq(res[3], 2);
    free(res);
}

Test(plus_one, all_nines)
{
    int digits[] = {9, 9};
    int n;
    int *res = plus_one(digits, 2, &n);

    cr_assert_eq(n, 3);
    cr_assert_eq(res[0], 1);
    cr_assert_eq(res[1], 0);
    cr_assert_eq(res[2], 0);
    free(res);
}
