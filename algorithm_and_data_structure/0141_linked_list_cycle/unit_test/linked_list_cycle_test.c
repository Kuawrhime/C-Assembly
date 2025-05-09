#include <criterion/criterion.h>
#include "../linked_list_cycle.h"

Test(linked_list_cycle, has_cycle_true)
{
    list_node_t n3 = {3, NULL};
    list_node_t n2 = {2, &n3};
    list_node_t n1 = {1, &n2};

    n3.next = &n1;
    cr_assert_eq(has_cycle(&n1), 1);
}

Test(linked_list_cycle, no_cycle)
{
    list_node_t n3 = {3, NULL};
    list_node_t n2 = {2, &n3};
    list_node_t n1 = {1, &n2};

    cr_assert_eq(has_cycle(&n1), 0);
}

Test(linked_list_cycle, empty_list)
{
    cr_assert_eq(has_cycle(NULL), 0);
}
