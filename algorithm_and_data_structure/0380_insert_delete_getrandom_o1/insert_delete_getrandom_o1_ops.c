/*
** KORO PROJECT, 2025
** LeetCode 380  Insert Delete GetRandom O(1)
** File description:
*/

#include <stdlib.h>
#include "insert_delete_getrandom_o1.h"

#define OCCUPIED 1
#define TOMBSTONE 2

void randomized_set_free(randomized_set_t *rs)
{
    free(rs->values);
    free(rs->table_keys);
    free(rs->table_idx);
    free(rs->state);
    free(rs);
}

int randomized_set_insert(randomized_set_t *rs, int val)
{
    int slot = find_slot(rs, val, 1);

    if (rs->state[slot] == OCCUPIED)
        return (0);
    if (rs->size == rs->capacity) {
        rs->capacity *= 2;
        rs->values = realloc(rs->values, sizeof(int) * rs->capacity);
    }
    if ((rs->size + 1) * 2 >= rs->table_capacity)
        table_rehash(rs, rs->table_capacity * 2);
    slot = find_slot(rs, val, 1);
    rs->values[rs->size] = val;
    rs->table_keys[slot] = val;
    rs->table_idx[slot] = rs->size;
    rs->state[slot] = OCCUPIED;
    rs->size++;
    return (1);
}

int randomized_set_remove(randomized_set_t *rs, int val)
{
    int slot = find_slot(rs, val, 0);
    int idx;
    int last;
    int moved_slot;

    if (slot == -1 || rs->state[slot] != OCCUPIED)
        return (0);
    idx = rs->table_idx[slot];
    last = rs->size - 1;
    if (idx != last) {
        rs->values[idx] = rs->values[last];
        moved_slot = find_slot(rs, rs->values[idx], 0);
        rs->table_idx[moved_slot] = idx;
    }
    rs->state[slot] = TOMBSTONE;
    rs->size--;
    return (1);
}

int randomized_set_get_random(randomized_set_t *rs)
{
    return (rs->values[rand() % rs->size]);
}
