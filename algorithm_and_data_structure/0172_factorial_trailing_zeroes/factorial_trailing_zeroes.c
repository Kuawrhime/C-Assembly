/*
** KORO PROJECT, 2025
** LeetCode 172  Factorial Trailing Zeroes
** File description:
*/

#include "factorial_trailing_zeroes.h"

int trailing_zeroes(int n)
{
    int count = 0;

    while (n > 0) {
        n /= 5;
        count += n;
    }
    return (count);
}
