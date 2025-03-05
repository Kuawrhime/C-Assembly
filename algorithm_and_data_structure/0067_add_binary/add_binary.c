/*
** KORO PROJECT, 2025
** LeetCode 67  Add Binary
** File description:
*/

#include <stdlib.h>
#include <string.h>
#include "add_binary.h"

static char *build_binary_sum(char const *a, char const *b,
    int max_len, int *count)
{
    int len_a = strlen(a);
    int len_b = strlen(b);
    char *tmp = malloc(max_len + 2);
    int carry = 0;
    int bit_a;
    int bit_b;
    int sum;
    int i;

    for (i = 0; i < max_len || carry; i++) {
        bit_a = i < len_a ? a[len_a - 1 - i] - '0' : 0;
        bit_b = i < len_b ? b[len_b - 1 - i] - '0' : 0;
        sum = bit_a + bit_b + carry;
        tmp[(*count)++] = (sum % 2) + '0';
        carry = sum / 2;
    }
    return (tmp);
}

char *add_binary(char const *a, char const *b)
{
    int len_a = strlen(a);
    int len_b = strlen(b);
    int max_len = len_a > len_b ? len_a : len_b;
    char *tmp;
    char *res;
    int count = 0;
    int i;

    tmp = build_binary_sum(a, b, max_len, &count);
    res = malloc(count + 1);
    for (i = 0; i < count; i++)
        res[i] = tmp[count - 1 - i];
    res[count] = '\0';
    free(tmp);
    return (res);
}
