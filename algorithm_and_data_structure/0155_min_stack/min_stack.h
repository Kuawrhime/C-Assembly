/*
** KORO PROJECT, 2025
** LeetCode 155  Min Stack
** File description:
*/

#ifndef MIN_STACK_H_
    #define MIN_STACK_H_

typedef struct min_stack_s {
    int *values;
    int *mins;
    int size;
    int capacity;
} min_stack_t;

min_stack_t *min_stack_create(void);
void min_stack_free(min_stack_t *ms);
void min_stack_push(min_stack_t *ms, int val);
void min_stack_pop(min_stack_t *ms);
int min_stack_top(min_stack_t const *ms);
int min_stack_get_min(min_stack_t const *ms);

#endif /* !MIN_STACK_H_ */
