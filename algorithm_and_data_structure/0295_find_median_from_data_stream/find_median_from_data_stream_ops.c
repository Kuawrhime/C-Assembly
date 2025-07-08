/*
** KORO PROJECT, 2025
** LeetCode 295  Find Median from Data Stream
** File description:
*/

#include <stdlib.h>
#include "find_median_from_data_stream.h"

#define CAPACITY 50000

median_finder_t *median_finder_create(void)
{
    median_finder_t *mf = malloc(sizeof(median_finder_t));

    mf->capacity = CAPACITY;
    mf->low = malloc(sizeof(int) * mf->capacity);
    mf->high = malloc(sizeof(int) * mf->capacity);
    mf->low_size = 0;
    mf->high_size = 0;
    return (mf);
}

void median_finder_free(median_finder_t *mf)
{
    free(mf->low);
    free(mf->high);
    free(mf);
}

void median_finder_add_num(median_finder_t *mf, int num)
{
    int moved;

    push(mf->low, &mf->low_size, -num);
    moved = -pop(mf->low, &mf->low_size);
    push(mf->high, &mf->high_size, moved);
    if (mf->high_size > mf->low_size) {
        moved = pop(mf->high, &mf->high_size);
        push(mf->low, &mf->low_size, -moved);
    }
}

double median_finder_find_median(median_finder_t const *mf)
{
    if (mf->low_size > mf->high_size)
        return (-mf->low[0]);
    return ((-mf->low[0] + mf->high[0]) / 2.0);
}
