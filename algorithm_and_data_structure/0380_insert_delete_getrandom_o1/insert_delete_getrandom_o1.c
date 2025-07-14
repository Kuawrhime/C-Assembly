/*
** KORO PROJECT, 2025
** LeetCode 380  Insert Delete GetRandom O(1)
** File description:
*/

#include <stdlib.h>
#include "insert_delete_getrandom_o1.h"

#define EMPTY 0
#define OCCUPIED 1
#define TOMBSTONE 2

static unsigned hash_of(int key, int cap)
{
    return (((unsigned)key * 2654435761u) % (unsigned)cap);
}

int find_slot(randomized_set_t const *rs, int key, int for_insert)
{
    unsigned pos = hash_of(key, rs->table_capacity);
    unsigned start = pos;
    int first_free = -1;

    do {
        if (rs->state[pos] == EMPTY)
            return (for_insert && first_free != -1 ? first_free : (int)pos);
        if (rs->state[pos] == TOMBSTONE && first_free == -1)
            first_free = (int)pos;
        else if (rs->state[pos] == OCCUPIED && rs->table_keys[pos] == key)
            return ((int)pos);
        pos = (pos + 1) % (unsigned)rs->table_capacity;
    } while (pos != start);
    return (first_free);
}

typedef struct old_table_s {
    int *keys;
    int *idx;
    char *state;
    int cap;
} old_table_t;

static void rehash_copy_entries(randomized_set_t *rs, old_table_t const *old)
{
    int slot;
    int i;

    for (i = 0; i < old->cap; i++) {
        if (old->state[i] != OCCUPIED)
            continue;
        slot = find_slot(rs, old->keys[i], 1);
        rs->table_keys[slot] = old->keys[i];
        rs->table_idx[slot] = old->idx[i];
        rs->state[slot] = OCCUPIED;
    }
}

void table_rehash(randomized_set_t *rs, int new_cap)
{
    old_table_t old;

    old.keys = rs->table_keys;
    old.idx = rs->table_idx;
    old.state = rs->state;
    old.cap = rs->table_capacity;
    rs->table_capacity = new_cap;
    rs->table_keys = calloc(new_cap, sizeof(int));
    rs->table_idx = calloc(new_cap, sizeof(int));
    rs->state = calloc(new_cap, sizeof(char));
    rehash_copy_entries(rs, &old);
    free(old.keys);
    free(old.idx);
    free(old.state);
}

randomized_set_t *randomized_set_create(void)
{
    randomized_set_t *rs = malloc(sizeof(randomized_set_t));

    if (!rs)
        return (NULL);
    rs->capacity = 8;
    rs->size = 0;
    rs->values = malloc(sizeof(int) * rs->capacity);
    rs->table_capacity = 16;
    rs->table_keys = calloc(rs->table_capacity, sizeof(int));
    rs->table_idx = calloc(rs->table_capacity, sizeof(int));
    rs->state = calloc(rs->table_capacity, sizeof(char));
    return (rs);
}
