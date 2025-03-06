#include <criterion/criterion.h>
#include <stdlib.h>
#include "../text_justification.h"

static void free_lines(char **lines, int n)
{
    for (int i = 0; i < n; i++)
        free(lines[i]);
    free(lines);
}

Test(text_justification, example1)
{
    char *words[] = {"This", "is", "an", "example", "of", "text",
        "justification."};
    int n;
    char **res = full_justify(words, 7, 16, &n);

    cr_assert_eq(n, 3);
    cr_assert_str_eq(res[0], "This    is    an");
    cr_assert_str_eq(res[1], "example  of text");
    cr_assert_str_eq(res[2], "justification.  ");
    free_lines(res, n);
}

Test(text_justification, example2)
{
    char *words[] = {"What", "must", "be", "acknowledgment", "shall", "be"};
    int n;
    char **res = full_justify(words, 6, 16, &n);

    cr_assert_eq(n, 3);
    cr_assert_str_eq(res[0], "What   must   be");
    cr_assert_str_eq(res[1], "acknowledgment  ");
    cr_assert_str_eq(res[2], "shall be        ");
    free_lines(res, n);
}
