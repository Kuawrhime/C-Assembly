#include <criterion/criterion.h>
#include <stdlib.h>
#include "../evaluate_division.h"

static int dbl_eq(double a, double b)
{
    return (a - b < 0.0001 && b - a < 0.0001);
}

Test(evaluate_division, example1)
{
    char *equations[][2] = {{"a", "b"}, {"b", "c"}};
    double values[] = {2.0, 3.0};
    char *queries[][2] = {
        {"a", "c"}, {"b", "a"}, {"a", "e"}, {"a", "a"}, {"x", "x"}};
    int n;
    double *res = calc_equation(equations, values, 2, queries, 5, &n);

    cr_assert_eq(n, 5);
    cr_assert(dbl_eq(res[0], 6.0));
    cr_assert(dbl_eq(res[1], 0.5));
    cr_assert(dbl_eq(res[2], -1.0));
    cr_assert(dbl_eq(res[3], 1.0));
    cr_assert(dbl_eq(res[4], -1.0));
    free(res);
}

Test(evaluate_division, disconnected_component)
{
    char *equations[][2] = {{"a", "b"}, {"c", "d"}};
    double values[] = {1.0, 1.0};
    char *queries[][2] = {{"a", "d"}};
    int n;
    double *res = calc_equation(equations, values, 2, queries, 1, &n);

    cr_assert(dbl_eq(res[0], -1.0));
    free(res);
}
