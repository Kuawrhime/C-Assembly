#include <criterion/criterion.h>
#include "../word_search.h"

Test(word_search, word_found)
{
    char r0[] = "ABCE";
    char r1[] = "SFCS";
    char r2[] = "ADEE";
    char *board[] = {r0, r1, r2};

    cr_assert_eq(exist(board, 3, 4, "ABCCED"), 1);
}

Test(word_search, word_found_see)
{
    char r0[] = "ABCE";
    char r1[] = "SFCS";
    char r2[] = "ADEE";
    char *board[] = {r0, r1, r2};

    cr_assert_eq(exist(board, 3, 4, "SEE"), 1);
}

Test(word_search, word_not_found)
{
    char r0[] = "ABCE";
    char r1[] = "SFCS";
    char r2[] = "ADEE";
    char *board[] = {r0, r1, r2};

    cr_assert_eq(exist(board, 3, 4, "ABCB"), 0);
}
