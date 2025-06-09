/*
** KORO PROJECT, 2025
** LeetCode 202  Happy Number
** File description:
*/

#include "happy_number.h"

static int sum_of_squares(int n)
{
    int sum = 0;
    int digit;

    while (n > 0) {
        digit = n % 10;
        sum += digit * digit;
        n /= 10;
    }
    return (sum);
}

int is_happy(int n)
{
    int slow = n;
    int fast = sum_of_squares(n);

    while (fast != 1 && slow != fast) {
        slow = sum_of_squares(slow);
        fast = sum_of_squares(sum_of_squares(fast));
    }
    return (fast == 1);
}
