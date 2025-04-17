/*
** KORO PROJECT, 2025
** LeetCode 121  Best Time to Buy and Sell Stock
** File description:
*/

#include "best_time_to_buy_and_sell_stock.h"

int max_profit(int const *prices, int prices_size)
{
    int min_price;
    int best = 0;
    int profit;
    int i;

    if (prices_size == 0)
        return (0);
    min_price = prices[0];
    for (i = 1; i < prices_size; i++) {
        profit = prices[i] - min_price;
        if (profit > best)
            best = profit;
        if (prices[i] < min_price)
            min_price = prices[i];
    }
    return (best);
}
