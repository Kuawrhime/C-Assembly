/*
** KORO PROJECT, 2025
** LeetCode 188  Best Time to Buy and Sell Stock IV
** File description:
*/

#include <stdlib.h>
#include "best_time_to_buy_and_sell_stock_iv.h"

static void init_buy_sell(int *buy, int *sell, int k)
{
    int t;

    for (t = 0; t <= k; t++) {
        buy[t] = -2147483647;
        sell[t] = 0;
    }
}

static void process_price(int *buy, int *sell, int price, int k)
{
    int t;

    for (t = 1; t <= k; t++) {
        if (sell[t - 1] - price > buy[t])
            buy[t] = sell[t - 1] - price;
        if (buy[t] + price > sell[t])
            sell[t] = buy[t] + price;
    }
}

int max_profit(int k, int const *prices, int prices_size)
{
    int *buy;
    int *sell;
    int result;
    int i;

    if (prices_size == 0 || k == 0)
        return (0);
    buy = malloc(sizeof(int) * (k + 1));
    sell = malloc(sizeof(int) * (k + 1));
    init_buy_sell(buy, sell, k);
    for (i = 0; i < prices_size; i++)
        process_price(buy, sell, prices[i], k);
    result = sell[k];
    free(buy);
    free(sell);
    return (result);
}
