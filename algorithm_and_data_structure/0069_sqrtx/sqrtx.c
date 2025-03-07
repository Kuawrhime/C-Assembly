/*
** KORO PROJECT, 2025
** LeetCode 69  Sqrt(x)
** File description:
*/

#include "sqrtx.h"

int my_sqrt(int x)
{
    long lo = 0;
    long hi = x;
    long mid;

    while (lo <= hi) {
        mid = lo + (hi - lo) / 2;
        if (mid * mid <= x) {
            if ((mid + 1) * (mid + 1) > x)
                return ((int)mid);
            lo = mid + 1;
        } else {
            hi = mid - 1;
        }
    }
    return (0);
}
