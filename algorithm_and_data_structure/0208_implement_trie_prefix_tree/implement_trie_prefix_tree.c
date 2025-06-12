/*
** KORO PROJECT, 2025
** LeetCode 208  Implement Trie (Prefix Tree)
** File description:
*/

#include <stdlib.h>
#include "implement_trie_prefix_tree.h"

trie_node_t *new_node(void)
{
    return (calloc(1, sizeof(trie_node_t)));
}

trie_t *trie_create(void)
{
    trie_t *t = malloc(sizeof(trie_t));

    t->root = new_node();
    return (t);
}

void trie_insert(trie_t *t, char const *word)
{
    trie_node_t *cur = t->root;
    int idx;
    int i;

    for (i = 0; word[i] != '\0'; i++) {
        idx = word[i] - 'a';
        if (cur->children[idx] == NULL)
            cur->children[idx] = new_node();
        cur = cur->children[idx];
    }
    cur->is_end = 1;
}

trie_node_t *walk(trie_node_t *root, char const *s)
{
    trie_node_t *cur = root;
    int idx;
    int i;

    for (i = 0; s[i] != '\0'; i++) {
        idx = s[i] - 'a';
        if (cur->children[idx] == NULL)
            return (NULL);
        cur = cur->children[idx];
    }
    return (cur);
}
