/*
** KORO PROJECT, 2025
** LeetCode 167  Two Sum II  Input Array Is Sorted
** File description:
*/

#include <stdlib.h>
#include "two_sum_ii_input_array_is_sorted.h"

static int *make_result(int left, int right, int *return_size)
{
    int *res = malloc(sizeof(int) * 2);

    res[0] = left + 1;
    res[1] = right + 1;
    *return_size = 2;
    return (res);
}

int *two_sum(int const *numbers, int numbers_size, int target,
    int *return_size)
{
    int left = 0;
    int right = numbers_size - 1;
    int sum;

    while (left < right) {
        sum = numbers[left] + numbers[right];
        if (sum == target)
            return (make_result(left, right, return_size));
        if (sum < target)
            left++;
        else
            right--;
    }
    *return_size = 0;
    return (NULL);
}
