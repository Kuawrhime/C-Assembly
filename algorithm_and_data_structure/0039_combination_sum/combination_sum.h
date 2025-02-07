/*
** KORO PROJECT, 2025
** LeetCode 39  Combination Sum
** File description:
*/

#ifndef COMBINATION_SUM_H_
    #define COMBINATION_SUM_H_

typedef struct combination_sum_args_s {
    int const *candidates;
    int candidates_size;
    int target;
} combination_sum_args_t;

int **combination_sum(combination_sum_args_t const *args, int *return_size,
    int **return_col_sizes);

#endif /* !COMBINATION_SUM_H_ */
