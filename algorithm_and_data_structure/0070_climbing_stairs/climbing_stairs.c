/*
** KORO PROJECT, 2025
** LeetCode 70  Climbing Stairs
** File description:
*/

#include "climbing_stairs.h"

int climb_stairs(int n)
{
    int prev2 = 1;
    int prev1 = 1;
    int current;
    int i;

    for (i = 2; i <= n; i++) {
        current = prev1 + prev2;
        prev2 = prev1;
        prev1 = current;
    }
    return (prev1);
}
