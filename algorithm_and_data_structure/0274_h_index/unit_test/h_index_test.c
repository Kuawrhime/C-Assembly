#include <criterion/criterion.h>
#include "../h_index.h"

Test(h_index, example1)
{
    int citations[] = {3, 0, 6, 1, 5};

    cr_assert_eq(h_index(citations, 5), 3);
}

Test(h_index, example2)
{
    int citations[] = {1, 3, 1};

    cr_assert_eq(h_index(citations, 3), 1);
}

Test(h_index, all_zero)
{
    int citations[] = {0, 0, 0};

    cr_assert_eq(h_index(citations, 3), 0);
}
