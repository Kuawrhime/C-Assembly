#include <criterion/criterion.h>
#include "../best_time_to_buy_and_sell_stock_ii.h"

Test(best_time_to_buy_and_sell_stock_ii, example1)
{
    int prices[] = {7, 1, 5, 3, 6, 4};

    cr_assert_eq(max_profit(prices, 6), 7);
}

Test(best_time_to_buy_and_sell_stock_ii, all_increasing)
{
    int prices[] = {1, 2, 3, 4, 5};

    cr_assert_eq(max_profit(prices, 5), 4);
}

Test(best_time_to_buy_and_sell_stock_ii, all_decreasing)
{
    int prices[] = {7, 6, 4, 3, 1};

    cr_assert_eq(max_profit(prices, 5), 0);
}
