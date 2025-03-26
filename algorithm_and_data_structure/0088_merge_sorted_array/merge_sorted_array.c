/*
** KORO PROJECT, 2025
** LeetCode 88  Merge Sorted Array
** File description:
*/

#include "merge_sorted_array.h"

void merge(merge_sorted_array_args_t *args)
{
    int i = args->m - 1;
    int j = args->n - 1;
    int k = args->nums1_size - 1;

    (void)args->nums2_size;
    while (j >= 0) {
        if (i >= 0 && args->nums1[i] > args->nums2[j])
            args->nums1[k--] = args->nums1[i--];
        else
            args->nums1[k--] = args->nums2[j--];
    }
}
