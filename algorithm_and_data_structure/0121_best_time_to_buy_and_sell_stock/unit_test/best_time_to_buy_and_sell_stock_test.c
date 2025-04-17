#include <criterion/criterion.h>
#include "../best_time_to_buy_and_sell_stock.h"

Test(best_time_to_buy_and_sell_stock, example1)
{
    int prices[] = {7, 1, 5, 3, 6, 4};

    cr_assert_eq(max_profit(prices, 6), 5);
}

Test(best_time_to_buy_and_sell_stock, decreasing)
{
    int prices[] = {7, 6, 4, 3, 1};

    cr_assert_eq(max_profit(prices, 5), 0);
}

Test(best_time_to_buy_and_sell_stock, single_day)
{
    int prices[] = {5};

    cr_assert_eq(max_profit(prices, 1), 0);
}
