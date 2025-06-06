/*
** KORO PROJECT, 2025
** LeetCode 201  Bitwise AND of Numbers Range
** File description:
*/

#include "bitwise_and_of_numbers_range.h"

int range_bitwise_and(int left, int right)
{
    int shift = 0;

    while (left < right) {
        left >>= 1;
        right >>= 1;
        shift++;
    }
    return (left << shift);
}
