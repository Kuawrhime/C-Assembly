/*
** KORO PROJECT, 2025
** LeetCode 146  LRU Cache
** File description:
*/

#include <stdlib.h>
#include "lru_cache.h"

#define EMPTY 0
#define OCCUPIED 1
#define TOMBSTONE 2

static unsigned hash_of(int key, int cap)
{
    return (((unsigned)key * 2654435761u) % (unsigned)cap);
}

int find_slot(lru_cache_t const *c, int key)
{
    unsigned pos = hash_of(key, c->table_capacity);
    unsigned start = pos;

    while (c->table_state[pos] != EMPTY) {
        if (c->table_state[pos] == OCCUPIED && c->table_keys[pos] == key)
            return ((int)pos);
        pos = (pos + 1) % (unsigned)c->table_capacity;
        if (pos == start)
            break;
    }
    return (-1);
}

int find_insert_slot(lru_cache_t const *c, int key)
{
    unsigned pos = hash_of(key, c->table_capacity);
    int first_free = -1;

    while (c->table_state[pos] != EMPTY) {
        if (c->table_state[pos] == TOMBSTONE && first_free == -1)
            first_free = (int)pos;
        pos = (pos + 1) % (unsigned)c->table_capacity;
    }
    return (first_free != -1 ? first_free : (int)pos);
}

void detach(lru_node_t *node)
{
    node->prev->next = node->next;
    node->next->prev = node->prev;
}

void attach_front(lru_node_t *head, lru_node_t *node)
{
    node->next = head->next;
    node->prev = head;
    head->next->prev = node;
    head->next = node;
}
