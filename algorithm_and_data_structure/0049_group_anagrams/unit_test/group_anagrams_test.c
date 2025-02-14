#include <criterion/criterion.h>
#include <stdlib.h>
#include <string.h>
#include "../group_anagrams.h"

static void free_result(char ***groups, int n, int *sizes)
{
    for (int i = 0; i < n; i++)
        free(groups[i]);
    free(groups);
    free(sizes);
}

Test(group_anagrams, example1)
{
    char *strs[] = {"eat", "tea", "tan", "ate", "nat", "bat"};
    int n;
    int *sizes;
    char ***res = group_anagrams(strs, 6, &n, &sizes);

    cr_assert_eq(n, 3);
    cr_assert_eq(sizes[0], 3);
    cr_assert_str_eq(res[0][0], "eat");
    cr_assert_str_eq(res[0][1], "tea");
    cr_assert_str_eq(res[0][2], "ate");
    cr_assert_eq(sizes[1], 2);
    cr_assert_str_eq(res[1][0], "tan");
    cr_assert_str_eq(res[1][1], "nat");
    cr_assert_eq(sizes[2], 1);
    cr_assert_str_eq(res[2][0], "bat");
    free_result(res, n, sizes);
}

Test(group_anagrams, no_anagrams)
{
    char *strs[] = {"abc", "def"};
    int n;
    int *sizes;
    char ***res = group_anagrams(strs, 2, &n, &sizes);

    cr_assert_eq(n, 2);
    free_result(res, n, sizes);
}

Test(group_anagrams, single_empty_string)
{
    char *strs[] = {""};
    int n;
    int *sizes;
    char ***res = group_anagrams(strs, 1, &n, &sizes);

    cr_assert_eq(n, 1);
    cr_assert_eq(sizes[0], 1);
    free_result(res, n, sizes);
}
