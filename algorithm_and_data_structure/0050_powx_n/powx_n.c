/*
** KORO PROJECT, 2025
** LeetCode 50  Pow(x, n)
** File description:
*/

#include "powx_n.h"

static double fast_pow(double x, long n)
{
    double half;

    if (n == 0)
        return (1.0);
    half = fast_pow(x, n / 2);
    if (n % 2 == 0)
        return (half * half);
    return (half * half * x);
}

double my_pow(double x, int n)
{
    long exp = n;

    if (exp < 0) {
        x = 1 / x;
        exp = -exp;
    }
    return (fast_pow(x, exp));
}
