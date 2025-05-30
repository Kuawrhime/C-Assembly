/*
** KORO PROJECT, 2025
** LeetCode 190  Reverse Bits
** File description:
*/

#include "reverse_bits.h"

uint32_t reverse_bits(uint32_t n)
{
    uint32_t result = 0;
    int i;

    for (i = 0; i < 32; i++) {
        result = (result << 1) | (n & 1);
        n >>= 1;
    }
    return (result);
}
