/*
** KORO PROJECT, 2025
** LeetCode 452  Minimum Number of Arrows to Burst Balloons
** File description:
*/

#include <stdlib.h>
#include "minimum_number_of_arrows_to_burst_balloons.h"

static int cmp_by_end(void const *a, void const *b)
{
    int const *ia = *(int *const *)a;
    int const *ib = *(int *const *)b;

    if (ia[1] < ib[1])
        return (-1);
    if (ia[1] > ib[1])
        return (1);
    return (0);
}

int find_min_arrow_shots(int **points, int points_size)
{
    int arrows;
    long arrow_pos;
    int i;

    if (points_size == 0)
        return (0);
    qsort(points, points_size, sizeof(int *), cmp_by_end);
    arrows = 1;
    arrow_pos = points[0][1];
    for (i = 1; i < points_size; i++) {
        if (points[i][0] > arrow_pos) {
            arrows++;
            arrow_pos = points[i][1];
        }
    }
    return (arrows);
}
