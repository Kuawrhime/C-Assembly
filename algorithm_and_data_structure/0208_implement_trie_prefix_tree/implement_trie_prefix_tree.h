/*
** KORO PROJECT, 2025
** LeetCode 208  Implement Trie (Prefix Tree)
** File description:
*/

#ifndef IMPLEMENT_TRIE_PREFIX_TREE_H_
    #define IMPLEMENT_TRIE_PREFIX_TREE_H_

typedef struct trie_node_s {
    struct trie_node_s *children[26];
    int is_end;
} trie_node_t;

typedef struct trie_s {
    trie_node_t *root;
} trie_t;

trie_t *trie_create(void);
void trie_free(trie_t *t);
void trie_insert(trie_t *t, char const *word);
int trie_search(trie_t *t, char const *word);
int trie_starts_with(trie_t *t, char const *prefix);

/* Internal helpers shared between implement_trie_prefix_tree.c and
** implement_trie_prefix_tree_query.c, not part of the public API. */
trie_node_t *new_node(void);
trie_node_t *walk(trie_node_t *root, char const *s);

#endif /* !IMPLEMENT_TRIE_PREFIX_TREE_H_ */
