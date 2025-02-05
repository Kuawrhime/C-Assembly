#include <criterion/criterion.h>
#include "../search_insert_position.h"

Test(search_insert_position, found)
{
    int nums[] = {1, 3, 5, 6};

    cr_assert_eq(search_insert(nums, 4, 5), 2);
}

Test(search_insert_position, insert_middle)
{
    int nums[] = {1, 3, 5, 6};

    cr_assert_eq(search_insert(nums, 4, 2), 1);
}

Test(search_insert_position, insert_end)
{
    int nums[] = {1, 3, 5, 6};

    cr_assert_eq(search_insert(nums, 4, 7), 4);
}
