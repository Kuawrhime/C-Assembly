#include <criterion/criterion.h>
#include <stdlib.h>
#include <string.h>
#include "../word_search_ii.h"

static int contains(char **res, int n, char const *word)
{
    int i;

    for (i = 0; i < n; i++)
        if (strcmp(res[i], word) == 0)
            return (1);
    return (0);
}

Test(word_search_ii, example1)
{
    char r0[] = "oaan";
    char r1[] = "etae";
    char r2[] = "ihkr";
    char r3[] = "iflv";
    char *board[] = {r0, r1, r2, r3};
    char *words[] = {"oath", "pea", "eat", "rain"};
    word_search_input_t input = {board, 4, 4, words, 4};
    int n;
    char **res = find_words(&input, &n);

    cr_assert_eq(n, 2);
    cr_assert(contains(res, n, "oath"));
    cr_assert(contains(res, n, "eat"));
    free(res);
}

Test(word_search_ii, no_matches)
{
    char r0[] = "ab";
    char r1[] = "cd";
    char *board[] = {r0, r1};
    char *words[] = {"xyz"};
    word_search_input_t input = {board, 2, 2, words, 1};
    int n;
    char **res = find_words(&input, &n);

    cr_assert_eq(n, 0);
    free(res);
}
