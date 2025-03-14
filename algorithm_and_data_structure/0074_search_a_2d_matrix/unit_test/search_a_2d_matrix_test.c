#include <criterion/criterion.h>
#include "../search_a_2d_matrix.h"

Test(search_a_2d_matrix, found)
{
    int r0[] = {1, 3, 5, 7};
    int r1[] = {10, 11, 16, 20};
    int r2[] = {23, 30, 34, 60};
    int *matrix[] = {r0, r1, r2};

    cr_assert_eq(search_matrix(matrix, 3, 4, 3), 1);
}

Test(search_a_2d_matrix, not_found)
{
    int r0[] = {1, 3, 5, 7};
    int r1[] = {10, 11, 16, 20};
    int r2[] = {23, 30, 34, 60};
    int *matrix[] = {r0, r1, r2};

    cr_assert_eq(search_matrix(matrix, 3, 4, 13), 0);
}
