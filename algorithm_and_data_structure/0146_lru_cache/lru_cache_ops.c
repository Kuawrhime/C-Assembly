/*
** KORO PROJECT, 2025
** LeetCode 146  LRU Cache
** File description:
*/

#include <stdlib.h>
#include "lru_cache.h"

#define TOMBSTONE 2
#define OCCUPIED 1

lru_cache_t *lru_cache_create(int capacity)
{
    lru_cache_t *c = malloc(sizeof(lru_cache_t));

    c->capacity = capacity;
    c->size = 0;
    c->head = malloc(sizeof(lru_node_t));
    c->tail = malloc(sizeof(lru_node_t));
    c->head->next = c->tail;
    c->head->prev = NULL;
    c->tail->prev = c->head;
    c->tail->next = NULL;
    c->table_capacity = 16;
    while (c->table_capacity < capacity * 2)
        c->table_capacity *= 2;
    c->table_keys = calloc(c->table_capacity, sizeof(int));
    c->table_nodes = calloc(c->table_capacity, sizeof(lru_node_t *));
    c->table_state = calloc(c->table_capacity, sizeof(char));
    return (c);
}

void lru_cache_free(lru_cache_t *c)
{
    lru_node_t *cur = c->head->next;
    lru_node_t *next;

    while (cur != c->tail) {
        next = cur->next;
        free(cur);
        cur = next;
    }
    free(c->head);
    free(c->tail);
    free(c->table_keys);
    free(c->table_nodes);
    free(c->table_state);
    free(c);
}

int lru_cache_get(lru_cache_t *c, int key)
{
    int slot = find_slot(c, key);
    lru_node_t *node;

    if (slot == -1)
        return (-1);
    node = c->table_nodes[slot];
    detach(node);
    attach_front(c->head, node);
    return (node->value);
}

static void evict_lru(lru_cache_t *c)
{
    lru_node_t *lru = c->tail->prev;
    int lru_slot;

    detach(lru);
    lru_slot = find_slot(c, lru->key);
    c->table_state[lru_slot] = TOMBSTONE;
    free(lru);
    c->size--;
}

static void insert_new_entry(lru_cache_t *c, int key, int value)
{
    lru_node_t *node = malloc(sizeof(lru_node_t));
    int slot;

    node->key = key;
    node->value = value;
    attach_front(c->head, node);
    slot = find_insert_slot(c, key);
    c->table_keys[slot] = key;
    c->table_nodes[slot] = node;
    c->table_state[slot] = OCCUPIED;
    c->size++;
}

void lru_cache_put(lru_cache_t *c, int key, int value)
{
    int slot = find_slot(c, key);
    lru_node_t *node;

    if (slot != -1) {
        node = c->table_nodes[slot];
        node->value = value;
        detach(node);
        attach_front(c->head, node);
        return;
    }
    if (c->size == c->capacity)
        evict_lru(c);
    insert_new_entry(c, key, value);
}
