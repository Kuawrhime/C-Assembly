/*
** KORO PROJECT, 2025
** LeetCode 211  Design Add and Search Words Data Structure
** File description:
*/

#ifndef DESIGN_ADD_AND_SEARCH_WORDS_DATA_STRUCTURE_H_
    #define DESIGN_ADD_AND_SEARCH_WORDS_DATA_STRUCTURE_H_

typedef struct word_dict_node_s {
    struct word_dict_node_s *children[26];
    int is_end;
} word_dict_node_t;

typedef struct word_dictionary_s {
    word_dict_node_t *root;
} word_dictionary_t;

word_dictionary_t *word_dictionary_create(void);
void word_dictionary_free(word_dictionary_t *d);
void word_dictionary_add_word(word_dictionary_t *d, char const *word);
int word_dictionary_search(word_dictionary_t const *d, char const *word);

/* Internal helper shared between design_add_and_search_words_data_structure.c
** and its _ops.c counterpart, not part of the public API. */
int match(word_dict_node_t const *node, char const *word);

#endif /* !DESIGN_ADD_AND_SEARCH_WORDS_DATA_STRUCTURE_H_ */
