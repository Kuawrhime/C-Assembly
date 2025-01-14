/*
** KORO PROJECT, 2025
** LeetCode 13  Roman to Integer
** File description:
*/

#include "roman_to_integer.h"

static int value_of(char c)
{
    switch (c) {
        case 'I':
            return (1);
        case 'V':
            return (5);
        case 'X':
            return (10);
        case 'L':
            return (50);
        case 'C':
            return (100);
        case 'D':
            return (500);
        case 'M':
            return (1000);
        default:
            return (0);
    }
}

int roman_to_int(char const *s)
{
    int total = 0;
    int i = 0;
    int cur;
    int next;

    while (s[i] != '\0') {
        cur = value_of(s[i]);
        next = value_of(s[i + 1]);
        if (cur < next)
            total -= cur;
        else
            total += cur;
        i++;
    }
    return (total);
}
