/*
** KORO PROJECT, 2025
** LeetCode 242  Valid Anagram
** File description:
*/

#include <string.h>
#include "valid_anagram.h"

int is_anagram(char const *s, char const *t)
{
    int count[26] = {0};
    int i;

    if (strlen(s) != strlen(t))
        return (0);
    for (i = 0; s[i] != '\0'; i++)
        count[s[i] - 'a']++;
    for (i = 0; t[i] != '\0'; i++)
        count[t[i] - 'a']--;
    for (i = 0; i < 26; i++)
        if (count[i] != 0)
            return (0);
    return (1);
}
