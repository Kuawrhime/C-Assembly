#include <criterion/criterion.h>
#include "../coin_change.h"

Test(coin_change, example1)
{
    int coins[] = {1, 2, 5};

    cr_assert_eq(coin_change(coins, 3, 11), 3);
}

Test(coin_change, impossible)
{
    int coins[] = {2};

    cr_assert_eq(coin_change(coins, 1, 3), -1);
}

Test(coin_change, zero_amount)
{
    int coins[] = {1};

    cr_assert_eq(coin_change(coins, 1, 0), 0);
}
