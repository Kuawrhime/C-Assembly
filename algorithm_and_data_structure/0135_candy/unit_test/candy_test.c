#include <criterion/criterion.h>
#include "../candy.h"

Test(candy, example1)
{
    int ratings[] = {1, 0, 2};

    cr_assert_eq(candy(ratings, 3), 5);
}

Test(candy, example2)
{
    int ratings[] = {1, 2, 2};

    cr_assert_eq(candy(ratings, 3), 4);
}

Test(candy, single_child)
{
    int ratings[] = {5};

    cr_assert_eq(candy(ratings, 1), 1);
}
