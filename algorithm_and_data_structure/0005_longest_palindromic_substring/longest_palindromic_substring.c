/*
** KORO PROJECT, 2025
** LeetCode 5  Longest Palindromic Substring
** File description:
*/

#include <stdlib.h>
#include <string.h>
#include "longest_palindromic_substring.h"

static int expand(char const *s, int len, int left, int right)
{
    while (left >= 0 && right < len && s[left] == s[right]) {
        left--;
        right++;
    }
    return (right - left - 1);
}

static void find_longest_center(char const *s, int len, int *best_start,
    int *best_len)
{
    int len1;
    int len2;
    int cur_len;
    int i;

    for (i = 0; i < len; i++) {
        len1 = expand(s, len, i, i);
        len2 = expand(s, len, i, i + 1);
        cur_len = len1 > len2 ? len1 : len2;
        if (cur_len > *best_len) {
            *best_len = cur_len;
            *best_start = i - (cur_len - 1) / 2;
        }
    }
}

char *longest_palindrome(char const *s)
{
    int len = strlen(s);
    int best_start = 0;
    int best_len = 0;
    char *res;

    find_longest_center(s, len, &best_start, &best_len);
    res = malloc(best_len + 1);
    memcpy(res, s + best_start, best_len);
    res[best_len] = '\0';
    return (res);
}
