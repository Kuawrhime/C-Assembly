/*
** KORO PROJECT, 2026
** LeetCode 9  Palindrome Number
** File description:
*/

#include "palindrome_number.h"

int is_palindrome(int x)
{
    long reversed = 0;
    long original = x;
    long n = x;

    if (x < 0)
        return (0);
    while (n > 0) {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    }
    return (reversed == original);
}
