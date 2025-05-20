/*
** KORO PROJECT, 2025
** LeetCode 155  Min Stack
** File description:
*/

#include "min_stack.h"

void min_stack_pop(min_stack_t *ms)
{
    ms->size--;
}

int min_stack_top(min_stack_t const *ms)
{
    return (ms->values[ms->size - 1]);
}

int min_stack_get_min(min_stack_t const *ms)
{
    return (ms->mins[ms->size - 1]);
}
