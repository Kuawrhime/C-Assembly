/*
** KORO PROJECT, 2025
** LeetCode 212  Word Search II
** File description:
*/

#ifndef WORD_SEARCH_II_H_
    #define WORD_SEARCH_II_H_

typedef struct word_search_input_s {
    char **board;
    int rows;
    int cols;
    char **words;
    int words_size;
} word_search_input_t;

char **find_words(word_search_input_t const *input, int *return_size);

#endif /* !WORD_SEARCH_II_H_ */
