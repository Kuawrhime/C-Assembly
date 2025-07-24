#include <criterion/criterion.h>
#include "../ipo.h"

Test(ipo, example1)
{
    int profits[] = {1, 2, 3};
    int capital[] = {0, 1, 1};
    ipo_args_t args = {2, 0, profits, capital, 3};

    cr_assert_eq(find_maximized_capital(&args), 4);
}

Test(ipo, example2)
{
    int profits[] = {1, 2, 3};
    int capital[] = {0, 1, 2};
    ipo_args_t args = {3, 0, profits, capital, 3};

    cr_assert_eq(find_maximized_capital(&args), 6);
}
