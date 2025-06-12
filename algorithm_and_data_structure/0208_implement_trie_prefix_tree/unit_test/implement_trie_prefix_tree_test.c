#include <criterion/criterion.h>
#include "../implement_trie_prefix_tree.h"

Test(implement_trie_prefix_tree, example1)
{
    trie_t *t = trie_create();

    trie_insert(t, "apple");
    cr_assert_eq(trie_search(t, "apple"), 1);
    cr_assert_eq(trie_search(t, "app"), 0);
    cr_assert_eq(trie_starts_with(t, "app"), 1);
    trie_insert(t, "app");
    cr_assert_eq(trie_search(t, "app"), 1);
    trie_free(t);
}

Test(implement_trie_prefix_tree, unknown_word)
{
    trie_t *t = trie_create();

    trie_insert(t, "cat");
    cr_assert_eq(trie_search(t, "car"), 0);
    cr_assert_eq(trie_starts_with(t, "ca"), 1);
    cr_assert_eq(trie_starts_with(t, "cx"), 0);
    trie_free(t);
}
