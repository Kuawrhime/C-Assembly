/*
** KORO PROJECT, 2025
** LeetCode 14  Longest Common Prefix
** File description:
*/

#include <stdlib.h>
#include <string.h>
#include "longest_common_prefix.h"

static char *empty_result(void)
{
    char *res = malloc(1);

    if (res)
        res[0] = '\0';
    return (res);
}

static int common_prefix_len(char **strs, int strs_size)
{
    int len = strlen(strs[0]);
    int j;
    int i;

    for (i = 1; i < strs_size; i++) {
        j = 0;
        while (j < len && strs[i][j] == strs[0][j])
            j++;
        len = j;
    }
    return (len);
}

char *longest_common_prefix(char **strs, int strs_size)
{
    int len;
    char *res;

    if (strs_size == 0)
        return (empty_result());
    len = common_prefix_len(strs, strs_size);
    res = malloc(len + 1);
    if (!res)
        return (NULL);
    memcpy(res, strs[0], len);
    res[len] = '\0';
    return (res);
}
