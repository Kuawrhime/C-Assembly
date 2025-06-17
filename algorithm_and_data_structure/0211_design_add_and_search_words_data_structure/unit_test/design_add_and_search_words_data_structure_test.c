#include <criterion/criterion.h>
#include "../design_add_and_search_words_data_structure.h"

Test(design_add_and_search_words_data_structure, example1)
{
    word_dictionary_t *d = word_dictionary_create();

    word_dictionary_add_word(d, "bad");
    word_dictionary_add_word(d, "dad");
    word_dictionary_add_word(d, "mad");
    cr_assert_eq(word_dictionary_search(d, "pad"), 0);
    cr_assert_eq(word_dictionary_search(d, "bad"), 1);
    cr_assert_eq(word_dictionary_search(d, ".ad"), 1);
    cr_assert_eq(word_dictionary_search(d, "b.."), 1);
    word_dictionary_free(d);
}

Test(design_add_and_search_words_data_structure, all_wildcards)
{
    word_dictionary_t *d = word_dictionary_create();

    word_dictionary_add_word(d, "a");
    cr_assert_eq(word_dictionary_search(d, "."), 1);
    cr_assert_eq(word_dictionary_search(d, ".."), 0);
    word_dictionary_free(d);
}
