#include <criterion/criterion.h>
#include <stdlib.h>
#include <string.h>
#include "../generate_parentheses.h"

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

Test(generate_parentheses, example1)
{
    int n;
    char **res = generate_parenthesis(3, &n);

    cr_assert_eq(n, 5);
    cr_assert(contains(res, n, "((()))"));
    cr_assert(contains(res, n, "(()())"));
    cr_assert(contains(res, n, "(())()"));
    cr_assert(contains(res, n, "()(())"));
    cr_assert(contains(res, n, "()()()"));
    free_res(res, n);
}

Test(generate_parentheses, single_pair)
{
    int n;
    char **res = generate_parenthesis(1, &n);

    cr_assert_eq(n, 1);
    cr_assert_str_eq(res[0], "()");
    free_res(res, n);
}
