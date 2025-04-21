#include <criterion/criterion.h>
#include "../best_time_to_buy_and_sell_stock_iii.h"

Test(best_time_to_buy_and_sell_stock_iii, example1)
{
    int prices[] = {3, 3, 5, 0, 0, 3, 1, 4};

    cr_assert_eq(max_profit(prices, 8), 6);
}

Test(best_time_to_buy_and_sell_stock_iii, all_increasing)
{
    int prices[] = {1, 2, 3, 4, 5};

    cr_assert_eq(max_profit(prices, 5), 4);
}

Test(best_time_to_buy_and_sell_stock_iii, all_decreasing)
{
    int prices[] = {7, 6, 4, 3, 1};

    cr_assert_eq(max_profit(prices, 5), 0);
}
