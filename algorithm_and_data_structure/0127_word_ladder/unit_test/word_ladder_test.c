#include <criterion/criterion.h>
#include "../word_ladder.h"

Test(word_ladder, example1)
{
    char *word_list[] = {"hot", "dot", "dog", "lot", "log", "cog"};

    cr_assert_eq(ladder_length("hit", "cog", word_list, 6), 5);
}

Test(word_ladder, end_word_not_in_list)
{
    char *word_list[] = {"hot", "dot", "dog", "lot", "log"};

    cr_assert_eq(ladder_length("hit", "cog", word_list, 5), 0);
}
