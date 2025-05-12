/*
** KORO PROJECT, 2025
** LeetCode 146  LRU Cache
** File description:
*/

#ifndef LRU_CACHE_H_
    #define LRU_CACHE_H_

typedef struct lru_node_s {
    int key;
    int value;
    struct lru_node_s *prev;
    struct lru_node_s *next;
} lru_node_t;

typedef struct lru_cache_s {
    int capacity;
    int size;
    lru_node_t *head;
    lru_node_t *tail;
    int *table_keys;
    lru_node_t **table_nodes;
    char *table_state;
    int table_capacity;
} lru_cache_t;

lru_cache_t *lru_cache_create(int capacity);
void lru_cache_free(lru_cache_t *c);
int lru_cache_get(lru_cache_t *c, int key);
void lru_cache_put(lru_cache_t *c, int key, int value);

/* Internal helpers shared between lru_cache.c and lru_cache_ops.c, not
** part of the public API. */
int find_slot(lru_cache_t const *c, int key);
int find_insert_slot(lru_cache_t const *c, int key);
void detach(lru_node_t *node);
void attach_front(lru_node_t *head, lru_node_t *node);

#endif /* !LRU_CACHE_H_ */
