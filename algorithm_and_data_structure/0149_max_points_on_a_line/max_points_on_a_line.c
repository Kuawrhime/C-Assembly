/*
** KORO PROJECT, 2025
** LeetCode 149  Max Points on a Line
** File description:
*/

#include "max_points_on_a_line.h"

static int gcd(int a, int b)
{
    if (a < 0)
        a = -a;
    if (b < 0)
        b = -b;
    if (b == 0)
        return (a);
    return (gcd(b, a % b));
}

static void normalize(int *dx, int *dy)
{
    int g = gcd(*dx, *dy);

    if (g != 0) {
        *dx /= g;
        *dy /= g;
    }
    if (*dx < 0 || (*dx == 0 && *dy < 0)) {
        *dx = -*dx;
        *dy = -*dy;
    }
}

static int count_collinear(int **points, int points_size, int i, int j)
{
    int dx = points[j][0] - points[i][0];
    int dy = points[j][1] - points[i][1];
    int count = 2;
    int dx2;
    int dy2;
    int k;

    normalize(&dx, &dy);
    for (k = j + 1; k < points_size; k++) {
        dx2 = points[k][0] - points[i][0];
        dy2 = points[k][1] - points[i][1];
        normalize(&dx2, &dy2);
        if (dx2 == dx && dy2 == dy)
            count++;
    }
    return (count);
}

int max_points(int **points, int points_size)
{
    int best = 1;
    int count;
    int i;
    int j;

    if (points_size <= 2)
        return (points_size);
    for (i = 0; i < points_size; i++) {
        for (j = i + 1; j < points_size; j++) {
            count = count_collinear(points, points_size, i, j);
            if (count > best)
                best = count;
        }
    }
    return (best);
}
