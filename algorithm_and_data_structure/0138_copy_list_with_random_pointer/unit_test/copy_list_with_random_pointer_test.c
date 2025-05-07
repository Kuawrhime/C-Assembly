#include <criterion/criterion.h>
#include <stdlib.h>
#include "../copy_list_with_random_pointer.h"

Test(copy_list_with_random_pointer, self_pointing_random)
{
    random_node_t n2 = {2, NULL, NULL};
    random_node_t n1 = {1, &n2, NULL};
    random_node_t *copy;

    n1.random = &n2;
    n2.random = &n2;
    copy = copy_random_list(&n1);
    cr_assert_eq(copy->val, 1);
    cr_assert_eq(copy->next->val, 2);
    cr_assert_eq(copy->random, copy->next);
    cr_assert_eq(copy->next->random, copy->next);
    cr_assert_neq(copy, &n1);
    cr_assert_neq(copy->next, &n2);
    free(copy->next);
    free(copy);
}

Test(copy_list_with_random_pointer, null_random_pointers)
{
    random_node_t n1 = {5, NULL, NULL};
    random_node_t *copy = copy_random_list(&n1);

    cr_assert_eq(copy->val, 5);
    cr_assert_null(copy->next);
    cr_assert_null(copy->random);
    free(copy);
}

Test(copy_list_with_random_pointer, empty_list)
{
    cr_assert_null(copy_random_list(NULL));
}
