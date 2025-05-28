#include <criterion/criterion.h>
#include "../best_time_to_buy_and_sell_stock_iv.h"

Test(best_time_to_buy_and_sell_stock_iv, example1)
{
    int prices[] = {2, 4, 1};

    cr_assert_eq(max_profit(2, prices, 3), 2);
}

Test(best_time_to_buy_and_sell_stock_iv, example2)
{
    int prices[] = {3, 2, 6, 5, 0, 3};

    cr_assert_eq(max_profit(2, prices, 6), 7);
}

Test(best_time_to_buy_and_sell_stock_iv, zero_transactions)
{
    int prices[] = {1, 2, 3};

    cr_assert_eq(max_profit(0, prices, 3), 0);
}
