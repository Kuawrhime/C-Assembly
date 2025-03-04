/*
** KORO PROJECT, 2025
** LeetCode 66  Plus One
** File description:
*/

#include <stdlib.h>
#include "plus_one.h"

int *plus_one(int const *digits, int digits_size, int *return_size)
{
    int *tmp = malloc(sizeof(int) * (digits_size + 1));
    int *res;
    int i = digits_size;
    int start;

    tmp[0] = 0;
    for (start = 0; start < digits_size; start++)
        tmp[start + 1] = digits[start];
    tmp[i]++;
    while (i > 0 && tmp[i] == 10) {
        tmp[i] = 0;
        i--;
        tmp[i]++;
    }
    start = tmp[0] == 0 ? 1 : 0;
    *return_size = digits_size + 1 - start;
    res = malloc(sizeof(int) * *return_size);
    for (i = 0; i < *return_size; i++)
        res[i] = tmp[start + i];
    free(tmp);
    return (res);
}
