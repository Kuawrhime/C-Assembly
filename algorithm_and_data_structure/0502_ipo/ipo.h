/*
** KORO PROJECT, 2025
** LeetCode 502  IPO
** File description:
*/

#ifndef IPO_H_
    #define IPO_H_

typedef struct ipo_args_s {
    int k;
    int w;
    int const *profits;
    int const *capital;
    int projects_size;
} ipo_args_t;

int find_maximized_capital(ipo_args_t const *args);

#endif /* !IPO_H_ */
