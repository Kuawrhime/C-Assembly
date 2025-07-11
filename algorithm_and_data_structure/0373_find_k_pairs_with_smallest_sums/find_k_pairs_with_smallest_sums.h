/*
** KORO PROJECT, 2025
** LeetCode 373  Find K Pairs with Smallest Sums
** File description:
*/

#ifndef FIND_K_PAIRS_WITH_SMALLEST_SUMS_H_
    #define FIND_K_PAIRS_WITH_SMALLEST_SUMS_H_

typedef struct find_k_pairs_args_s {
    int const *nums1;
    int nums1_size;
    int const *nums2;
    int nums2_size;
    int k;
} find_k_pairs_args_t;

int **k_smallest_pairs(find_k_pairs_args_t const *args, int *return_size,
    int **return_col_sizes);

#endif /* !FIND_K_PAIRS_WITH_SMALLEST_SUMS_H_ */
