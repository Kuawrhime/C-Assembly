/*
** KORO PROJECT, 2025
** LeetCode 135  Candy
** File description:
*/

#include <stdlib.h>
#include "candy.h"

int candy(int const *ratings, int n)
{
    int *c = malloc(sizeof(int) * n);
    int total = 0;
    int i;

    for (i = 0; i < n; i++)
        c[i] = 1;
    for (i = 1; i < n; i++)
        if (ratings[i] > ratings[i - 1])
            c[i] = c[i - 1] + 1;
    for (i = n - 2; i >= 0; i--)
        if (ratings[i] > ratings[i + 1] && c[i] <= c[i + 1])
            c[i] = c[i + 1] + 1;
    for (i = 0; i < n; i++)
        total += c[i];
    free(c);
    return (total);
}
