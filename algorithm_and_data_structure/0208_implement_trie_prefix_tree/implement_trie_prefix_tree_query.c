/*
** KORO PROJECT, 2025
** LeetCode 208  Implement Trie (Prefix Tree)
** File description:
*/

#include <stdlib.h>
#include "implement_trie_prefix_tree.h"

int trie_search(trie_t *t, char const *word)
{
    trie_node_t *node = walk(t->root, word);

    return (node != NULL && node->is_end);
}

int trie_starts_with(trie_t *t, char const *prefix)
{
    return (walk(t->root, prefix) != NULL);
}

static void free_node(trie_node_t *node)
{
    int i;

    if (node == NULL)
        return;
    for (i = 0; i < 26; i++)
        free_node(node->children[i]);
    free(node);
}

void trie_free(trie_t *t)
{
    free_node(t->root);
    free(t);
}
