/*
** KORO PROJECT, 2025
** LeetCode 122  Best Time to Buy and Sell Stock II
** File description:
*/

#include "best_time_to_buy_and_sell_stock_ii.h"

int max_profit(int const *prices, int prices_size)
{
    int profit = 0;
    int i;

    for (i = 1; i < prices_size; i++)
        if (prices[i] > prices[i - 1])
            profit += prices[i] - prices[i - 1];
    return (profit);
}
