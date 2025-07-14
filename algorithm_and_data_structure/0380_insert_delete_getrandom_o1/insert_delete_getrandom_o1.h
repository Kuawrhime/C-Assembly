/*
** KORO PROJECT, 2025
** LeetCode 380  Insert Delete GetRandom O(1)
** File description:
*/

#ifndef INSERT_DELETE_GETRANDOM_O1_H_
    #define INSERT_DELETE_GETRANDOM_O1_H_

typedef struct randomized_set_s {
    int *values;
    int size;
    int capacity;
    int *table_keys;
    int *table_idx;
    char *state;
    int table_capacity;
} randomized_set_t;

randomized_set_t *randomized_set_create(void);
void randomized_set_free(randomized_set_t *rs);
int randomized_set_insert(randomized_set_t *rs, int val);
int randomized_set_remove(randomized_set_t *rs, int val);
int randomized_set_get_random(randomized_set_t *rs);

/* Internal helpers shared between insert_delete_getrandom_o1.c and
** insert_delete_getrandom_o1_ops.c, not part of the public API. */
int find_slot(randomized_set_t const *rs, int key, int for_insert);
void table_rehash(randomized_set_t *rs, int new_cap);

#endif /* !INSERT_DELETE_GETRANDOM_O1_H_ */
