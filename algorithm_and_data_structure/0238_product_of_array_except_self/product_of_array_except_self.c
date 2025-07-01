/*
** KORO PROJECT, 2025
** LeetCode 238  Product of Array Except Self
** File description:
*/

#include <stdlib.h>
#include "product_of_array_except_self.h"

int *product_except_self(int const *nums, int nums_size)
{
    int *res = malloc(sizeof(int) * nums_size);
    int right = 1;
    int i;

    if (!res)
        return (NULL);
    res[0] = 1;
    for (i = 1; i < nums_size; i++)
        res[i] = res[i - 1] * nums[i - 1];
    for (i = nums_size - 1; i >= 0; i--) {
        res[i] *= right;
        right *= nums[i];
    }
    return (res);
}
