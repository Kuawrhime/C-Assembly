/*
** KORO PROJECT, 2025
** LeetCode 57  Insert Interval
** File description:
*/

#ifndef INSERT_INTERVAL_H_
    #define INSERT_INTERVAL_H_

typedef struct insert_interval_args_s {
    int **intervals;
    int intervals_size;
    int const *new_interval;
} insert_interval_args_t;

int **insert_interval(insert_interval_args_t const *args, int *return_size,
    int **return_col_sizes);

#endif /* !INSERT_INTERVAL_H_ */
