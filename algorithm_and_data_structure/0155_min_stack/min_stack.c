/*
** KORO PROJECT, 2025
** LeetCode 155  Min Stack
** File description:
*/

#include <stdlib.h>
#include "min_stack.h"

min_stack_t *min_stack_create(void)
{
    min_stack_t *ms = malloc(sizeof(min_stack_t));

    ms->capacity = 16;
    ms->size = 0;
    ms->values = malloc(sizeof(int) * ms->capacity);
    ms->mins = malloc(sizeof(int) * ms->capacity);
    return (ms);
}

void min_stack_free(min_stack_t *ms)
{
    free(ms->values);
    free(ms->mins);
    free(ms);
}

void min_stack_push(min_stack_t *ms, int val)
{
    int new_min;

    if (ms->size == ms->capacity) {
        ms->capacity *= 2;
        ms->values = realloc(ms->values, sizeof(int) * ms->capacity);
        ms->mins = realloc(ms->mins, sizeof(int) * ms->capacity);
    }
    if (ms->size == 0)
        new_min = val;
    else
        new_min = val < ms->mins[ms->size - 1] ? val : ms->mins[ms->size - 1];
    ms->values[ms->size] = val;
    ms->mins[ms->size] = new_min;
    ms->size++;
}
