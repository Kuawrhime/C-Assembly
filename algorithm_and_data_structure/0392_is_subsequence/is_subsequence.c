/*
** KORO PROJECT, 2025
** LeetCode 392  Is Subsequence
** File description:
*/

#include "is_subsequence.h"

int is_subsequence(char const *s, char const *t)
{
    int i = 0;
    int j = 0;

    while (s[i] != '\0' && t[j] != '\0') {
        if (s[i] == t[j])
            i++;
        j++;
    }
    return (s[i] == '\0');
}
