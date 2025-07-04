#include <criterion/criterion.h>
#include "../game_of_life.h"

static int arr_eq(int const *a, int const *b, int n)
{
    for (int i = 0; i < n; i++)
        if (a[i] != b[i])
            return (0);
    return (1);
}

Test(game_of_life, example1)
{
    int row0[] = {0, 1, 0};
    int row1[] = {0, 0, 1};
    int row2[] = {1, 1, 1};
    int row3[] = {0, 0, 0};
    int *board[] = {row0, row1, row2, row3};
    int expected0[] = {0, 0, 0};
    int expected1[] = {1, 0, 1};
    int expected2[] = {0, 1, 1};
    int expected3[] = {0, 1, 0};

    game_of_life(board, 4, 3);
    cr_assert(arr_eq(row0, expected0, 3));
    cr_assert(arr_eq(row1, expected1, 3));
    cr_assert(arr_eq(row2, expected2, 3));
    cr_assert(arr_eq(row3, expected3, 3));
}

Test(game_of_life, example2)
{
    int row0[] = {1, 1};
    int row1[] = {1, 0};
    int *board[] = {row0, row1};
    int expected0[] = {1, 1};
    int expected1[] = {1, 1};

    game_of_life(board, 2, 2);
    cr_assert(arr_eq(row0, expected0, 2));
    cr_assert(arr_eq(row1, expected1, 2));
}
