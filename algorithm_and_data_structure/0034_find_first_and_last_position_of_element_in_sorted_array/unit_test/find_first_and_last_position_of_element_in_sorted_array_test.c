#include <criterion/criterion.h>
#include <stdlib.h>
#include "../find_first_and_last_position_of_element_in_sorted_array.h"

Test(find_first_and_last_position_of_element_in_sorted_array, example1)
{
    int nums[] = {5, 7, 7, 8, 8, 10};
    int n;
    int *res = search_range(nums, 6, 8, &n);

    cr_assert_eq(res[0], 3);
    cr_assert_eq(res[1], 4);
    free(res);
}

Test(find_first_and_last_position_of_element_in_sorted_array, not_found)
{
    int nums[] = {5, 7, 7, 8, 8, 10};
    int n;
    int *res = search_range(nums, 6, 6, &n);

    cr_assert_eq(res[0], -1);
    cr_assert_eq(res[1], -1);
    free(res);
}

Test(find_first_and_last_position_of_element_in_sorted_array, empty_array)
{
    int n;
    int *res = search_range(NULL, 0, 0, &n);

    cr_assert_eq(res[0], -1);
    cr_assert_eq(res[1], -1);
    free(res);
}
