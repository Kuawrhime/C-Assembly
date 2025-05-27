#include <criterion/criterion.h>
#include "../binary_search_tree_iterator.h"

Test(binary_search_tree_iterator, example1)
{
    tree_node_t n9 = {9, NULL, NULL};
    tree_node_t n20 = {20, NULL, NULL};
    tree_node_t n15 = {15, &n9, &n20};
    tree_node_t root = {7, NULL, &n15};
    bst_iterator_t *it = bst_iterator_create(&root);

    cr_assert_eq(bst_iterator_next(it), 7);
    cr_assert_eq(bst_iterator_next(it), 9);
    cr_assert_eq(bst_iterator_has_next(it), 1);
    cr_assert_eq(bst_iterator_next(it), 15);
    cr_assert_eq(bst_iterator_has_next(it), 1);
    cr_assert_eq(bst_iterator_next(it), 20);
    cr_assert_eq(bst_iterator_has_next(it), 0);
    bst_iterator_free(it);
}

Test(binary_search_tree_iterator, single_node)
{
    tree_node_t root = {5, NULL, NULL};
    bst_iterator_t *it = bst_iterator_create(&root);

    cr_assert_eq(bst_iterator_has_next(it), 1);
    cr_assert_eq(bst_iterator_next(it), 5);
    cr_assert_eq(bst_iterator_has_next(it), 0);
    bst_iterator_free(it);
}
