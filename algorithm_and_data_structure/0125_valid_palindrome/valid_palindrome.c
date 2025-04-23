/*
** KORO PROJECT, 2025
** LeetCode 125  Valid Palindrome
** File description:
*/

#include "valid_palindrome.h"

static int is_alnum(char c)
{
    return ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') ||
        (c >= '0' && c <= '9'));
}

static char to_lower(char c)
{
    if (c >= 'A' && c <= 'Z')
        return (c + 32);
    return (c);
}

int is_palindrome(char const *s)
{
    int left = 0;
    int right = 0;

    while (s[right] != '\0')
        right++;
    right--;
    while (left < right) {
        while (left < right && !is_alnum(s[left]))
            left++;
        while (left < right && !is_alnum(s[right]))
            right--;
        if (to_lower(s[left]) != to_lower(s[right]))
            return (0);
        left++;
        right--;
    }
    return (1);
}
