/*
** KORO PROJECT, 2025
** LeetCode 173  Binary Search Tree Iterator
** File description:
*/

#ifndef BINARY_SEARCH_TREE_ITERATOR_H_
    #define BINARY_SEARCH_TREE_ITERATOR_H_

typedef struct tree_node_s {
    int val;
    struct tree_node_s *left;
    struct tree_node_s *right;
} tree_node_t;

typedef struct bst_iterator_s {
    tree_node_t **stack;
    int top;
    int capacity;
} bst_iterator_t;

bst_iterator_t *bst_iterator_create(tree_node_t *root);
void bst_iterator_free(bst_iterator_t *it);
int bst_iterator_has_next(bst_iterator_t const *it);
int bst_iterator_next(bst_iterator_t *it);

#endif /* !BINARY_SEARCH_TREE_ITERATOR_H_ */
