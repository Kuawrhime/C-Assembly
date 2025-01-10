/*
** KORO PROJECT, 2025
** LeetCode 11  Container With Most Water
** File description:
*/

#include "container_with_most_water.h"

static int min_int(int a, int b)
{
    return (a < b ? a : b);
}

int max_area(int const *height, int n)
{
    int left = 0;
    int right = n - 1;
    int best = 0;
    int area;

    while (left < right) {
        area = min_int(height[left], height[right]) * (right - left);
        if (area > best)
            best = area;
        if (height[left] < height[right])
            left++;
        else
            right--;
    }
    return (best);
}
