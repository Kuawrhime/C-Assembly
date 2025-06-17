/*
** KORO PROJECT, 2025
** LeetCode 211  Design Add and Search Words Data Structure
** File description:
*/

#include <stdlib.h>
#include "design_add_and_search_words_data_structure.h"

int word_dictionary_search(word_dictionary_t const *d, char const *word)
{
    return (match(d->root, word));
}

static void free_node(word_dict_node_t *node)
{
    int i;

    if (node == NULL)
        return;
    for (i = 0; i < 26; i++)
        free_node(node->children[i]);
    free(node);
}

void word_dictionary_free(word_dictionary_t *d)
{
    free_node(d->root);
    free(d);
}
