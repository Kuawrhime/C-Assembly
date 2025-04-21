/*
** KORO PROJECT, 2025
** LeetCode 123  Best Time to Buy and Sell Stock III
** File description:
*/

#include "best_time_to_buy_and_sell_stock_iii.h"

int max_profit(int const *prices, int prices_size)
{
    int buy1 = -2147483647;
    int sell1 = 0;
    int buy2 = -2147483647;
    int sell2 = 0;
    int i;

    for (i = 0; i < prices_size; i++) {
        if (-prices[i] > buy1)
            buy1 = -prices[i];
        if (buy1 + prices[i] > sell1)
            sell1 = buy1 + prices[i];
        if (sell1 - prices[i] > buy2)
            buy2 = sell1 - prices[i];
        if (buy2 + prices[i] > sell2)
            sell2 = buy2 + prices[i];
    }
    return (sell2);
}
