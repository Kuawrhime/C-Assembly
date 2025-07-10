/*
** KORO PROJECT, 2025
** LeetCode 322  Coin Change
** File description:
*/

#include <stdlib.h>
#include "coin_change.h"

int coin_change(int const *coins, int coins_size, int amount)
{
    int *dp = malloc(sizeof(int) * (amount + 1));
    int result;
    int i;
    int j;

    dp[0] = 0;
    for (i = 1; i <= amount; i++)
        dp[i] = amount + 1;
    for (i = 1; i <= amount; i++) {
        for (j = 0; j < coins_size; j++) {
            if (coins[j] <= i && dp[i - coins[j]] + 1 < dp[i])
                dp[i] = dp[i - coins[j]] + 1;
        }
    }
    result = dp[amount] > amount ? -1 : dp[amount];
    free(dp);
    return (result);
}
