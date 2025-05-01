/*
** KORO PROJECT, 2025
** LeetCode 134  Gas Station
** File description:
*/

#include "gas_station.h"

int can_complete_circuit(int const *gas, int const *cost, int n)
{
    int total = 0;
    int tank = 0;
    int start = 0;
    int i;

    for (i = 0; i < n; i++) {
        total += gas[i] - cost[i];
        tank += gas[i] - cost[i];
        if (tank < 0) {
            start = i + 1;
            tank = 0;
        }
    }
    return (total >= 0 ? start : -1);
}
