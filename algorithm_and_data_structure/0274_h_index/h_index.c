/*
** KORO PROJECT, 2025
** LeetCode 274  HIndex
** File description:
*/

#include <stdlib.h>
#include "h_index.h"

static int cmp_desc(void const *a, void const *b)
{
    return (*(int const *)b - *(int const *)a);
}

int h_index(int *citations, int citations_size)
{
    int h = 0;
    int i;

    qsort(citations, citations_size, sizeof(int), cmp_desc);
    for (i = 0; i < citations_size; i++) {
        if (citations[i] >= i + 1)
            h = i + 1;
        else
            break;
    }
    return (h);
}
