#include <criterion/criterion.h>
#include "../n_queens_ii.h"

Test(n_queens_ii, example1)
{
    cr_assert_eq(total_n_queens(4), 2);
}

Test(n_queens_ii, single_queen)
{
    cr_assert_eq(total_n_queens(1), 1);
}

Test(n_queens_ii, classic_eight)
{
    cr_assert_eq(total_n_queens(8), 92);
}
