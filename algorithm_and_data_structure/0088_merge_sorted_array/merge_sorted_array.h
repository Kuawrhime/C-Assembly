/*
** KORO PROJECT, 2025
** LeetCode 88  Merge Sorted Array
** File description:
*/

#ifndef MERGE_SORTED_ARRAY_H_
    #define MERGE_SORTED_ARRAY_H_

typedef struct merge_sorted_array_args_s {
    int *nums1;
    int nums1_size;
    int m;
    int *nums2;
    int nums2_size;
    int n;
} merge_sorted_array_args_t;

void merge(merge_sorted_array_args_t *args);

#endif /* !MERGE_SORTED_ARRAY_H_ */
