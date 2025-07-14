#include <criterion/criterion.h>
#include "../insert_delete_getrandom_o1.h"

Test(insert_delete_getrandom_o1, insert_rejects_duplicate)
{
    randomized_set_t *rs = randomized_set_create();

    cr_assert_eq(randomized_set_insert(rs, 1), 1);
    cr_assert_eq(randomized_set_insert(rs, 1), 0);
    randomized_set_free(rs);
}

Test(insert_delete_getrandom_o1, remove_rejects_missing)
{
    randomized_set_t *rs = randomized_set_create();

    cr_assert_eq(randomized_set_remove(rs, 42), 0);
    randomized_set_insert(rs, 42);
    cr_assert_eq(randomized_set_remove(rs, 42), 1);
    cr_assert_eq(randomized_set_remove(rs, 42), 0);
    randomized_set_free(rs);
}

Test(insert_delete_getrandom_o1, get_random_returns_member)
{
    randomized_set_t *rs = randomized_set_create();
    int val;

    randomized_set_insert(rs, 10);
    randomized_set_insert(rs, 20);
    randomized_set_insert(rs, 30);
    for (int i = 0; i < 50; i++) {
        val = randomized_set_get_random(rs);
        cr_assert(val == 10 || val == 20 || val == 30);
    }
    randomized_set_free(rs);
}

Test(insert_delete_getrandom_o1, many_inserts_and_removals)
{
    randomized_set_t *rs = randomized_set_create();

    for (int i = 0; i < 100; i++)
        cr_assert_eq(randomized_set_insert(rs, i), 1);
    for (int i = 0; i < 50; i++)
        cr_assert_eq(randomized_set_remove(rs, i * 2), 1);
    cr_assert_eq(rs->size, 50);
    for (int i = 0; i < 100; i += 2)
        cr_assert_eq(randomized_set_remove(rs, i), 0);
    randomized_set_free(rs);
}
