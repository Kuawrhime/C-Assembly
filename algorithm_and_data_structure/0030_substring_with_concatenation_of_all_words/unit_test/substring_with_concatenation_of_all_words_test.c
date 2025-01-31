#include <criterion/criterion.h>
#include <stdlib.h>
#include "../substring_with_concatenation_of_all_words.h"

static int contains(int const *arr, int n, int val)
{
    for (int i = 0; i < n; i++)
        if (arr[i] == val)
            return (1);
    return (0);
}

Test(substring_with_concatenation_of_all_words, example1)
{
    char *words[] = {"foo", "bar"};
    int n;
    int *res = find_substring("barfoothefoobarman", words, 2, &n);

    cr_assert_eq(n, 2);
    cr_assert(contains(res, n, 0));
    cr_assert(contains(res, n, 9));
    free(res);
}

Test(substring_with_concatenation_of_all_words, example2)
{
    char *words[] = {"word", "good", "best", "word"};
    int n;
    int *res = find_substring("wordgoodgoodgoodbestword", words, 4, &n);

    cr_assert_eq(n, 0);
    free(res);
}

Test(substring_with_concatenation_of_all_words, simple_two_words)
{
    char *words[] = {"ab", "ba"};
    int n;
    int *res = find_substring("abba", words, 2, &n);

    cr_assert_eq(n, 1);
    cr_assert_eq(res[0], 0);
    free(res);
}
