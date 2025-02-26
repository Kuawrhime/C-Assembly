/*
** KORO PROJECT, 2025
** LeetCode 58  Length of Last Word
** File description:
*/

#include "length_of_last_word.h"

int length_of_last_word(char const *s)
{
    int i = 0;
    int len = 0;

    while (s[i] != '\0')
        i++;
    while (i > 0 && s[i - 1] == ' ')
        i--;
    while (i > 0 && s[i - 1] != ' ') {
        len++;
        i--;
    }
    return (len);
}
