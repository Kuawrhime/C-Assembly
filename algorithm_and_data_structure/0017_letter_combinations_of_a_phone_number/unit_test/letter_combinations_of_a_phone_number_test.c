#include <criterion/criterion.h>
#include <stdlib.h>
#include <string.h>
#include "../letter_combinations_of_a_phone_number.h"

static int contains(char **res, int n, char const *s)
{
    int i;

    for (i = 0; i < n; i++)
        if (strcmp(res[i], s) == 0)
            return (1);
    return (0);
}

static void free_res(char **res, int n)
{
    int i;

    for (i = 0; i < n; i++)
        free(res[i]);
    free(res);
}

Test(letter_combinations_of_a_phone_number, example1)
{
    int n;
    char **res = letter_combinations("23", &n);

    cr_assert_eq(n, 9);
    cr_assert(contains(res, n, "ad"));
    cr_assert(contains(res, n, "bf"));
    cr_assert(contains(res, n, "cf"));
    free_res(res, n);
}

Test(letter_combinations_of_a_phone_number, empty_input)
{
    int n;
    char **res = letter_combinations("", &n);

    cr_assert_eq(n, 0);
    free_res(res, n);
}

Test(letter_combinations_of_a_phone_number, single_digit)
{
    int n;
    char **res = letter_combinations("2", &n);

    cr_assert_eq(n, 3);
    free_res(res, n);
}
