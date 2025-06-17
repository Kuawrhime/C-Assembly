/*
** KORO PROJECT, 2025
** LeetCode 211  Design Add and Search Words Data Structure
** File description:
*/

#include <stdlib.h>
#include "design_add_and_search_words_data_structure.h"

static word_dict_node_t *new_node(void)
{
    return (calloc(1, sizeof(word_dict_node_t)));
}

word_dictionary_t *word_dictionary_create(void)
{
    word_dictionary_t *d = malloc(sizeof(word_dictionary_t));

    d->root = new_node();
    return (d);
}

void word_dictionary_add_word(word_dictionary_t *d, char const *word)
{
    word_dict_node_t *cur = d->root;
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

int match(word_dict_node_t const *node, char const *word)
{
    int i;

    if (word[0] == '\0')
        return (node->is_end);
    if (word[0] != '.')
        return (node->children[word[0] - 'a'] != NULL &&
            match(node->children[word[0] - 'a'], word + 1));
    for (i = 0; i < 26; i++)
        if (node->children[i] != NULL && match(node->children[i], word + 1))
            return (1);
    return (0);
}
