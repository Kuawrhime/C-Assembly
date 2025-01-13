/*
** KORO PROJECT, 2025
** LeetCode 12  Integer to Roman
** File description:
*/

#include <stdlib.h>
#include <string.h>
#include "integer_to_roman.h"

static int const VALUES[] = {
    1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1
};

static char const *const SYMBOLS[] = {
    "M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"
};

char *int_to_roman(int num)
{
    char *res = malloc(16);
    int pos = 0;
    int i;

    if (!res)
        return (NULL);
    for (i = 0; i < 13; i++) {
        while (num >= VALUES[i]) {
            strcpy(res + pos, SYMBOLS[i]);
            pos += strlen(SYMBOLS[i]);
            num -= VALUES[i];
        }
    }
    res[pos] = '\0';
    return (res);
}
