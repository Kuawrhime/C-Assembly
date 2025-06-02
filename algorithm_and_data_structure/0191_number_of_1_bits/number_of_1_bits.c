/*
** KORO PROJECT, 2025
** LeetCode 191  Number of 1 Bits
** File description:
*/

#include "number_of_1_bits.h"

int hamming_weight(uint32_t n)
{
    int count = 0;

    while (n != 0) {
        n &= n - 1;
        count++;
    }
    return (count);
}
