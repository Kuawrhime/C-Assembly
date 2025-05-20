#include <criterion/criterion.h>
#include "../min_stack.h"

Test(min_stack, example1)
{
    min_stack_t *ms = min_stack_create();

    min_stack_push(ms, -2);
    min_stack_push(ms, 0);
    min_stack_push(ms, -3);
    cr_assert_eq(min_stack_get_min(ms), -3);
    min_stack_pop(ms);
    cr_assert_eq(min_stack_top(ms), 0);
    cr_assert_eq(min_stack_get_min(ms), -2);
    min_stack_free(ms);
}

Test(min_stack, min_updates_after_growth)
{
    min_stack_t *ms = min_stack_create();

    for (int i = 20; i > 0; i--)
        min_stack_push(ms, i);
    cr_assert_eq(min_stack_get_min(ms), 1);
    for (int i = 0; i < 19; i++)
        min_stack_pop(ms);
    cr_assert_eq(min_stack_get_min(ms), 20);
    min_stack_free(ms);
}
