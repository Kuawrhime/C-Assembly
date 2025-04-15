/*
** KORO PROJECT, 2025
** LeetCode 117  Populating Next Right Pointers in Each Node II
** File description:
*/

#include <stddef.h>
#include "populating_next_right_pointers_in_each_node_ii.h"

static next_node_t *link_next_level(next_node_t *level_start)
{
    next_node_t *cur = level_start;
    next_node_t dummy;
    next_node_t *tail = &dummy;

    dummy.next = NULL;
    while (cur != NULL) {
        if (cur->left != NULL) {
            tail->next = cur->left;
            tail = tail->next;
        }
        if (cur->right != NULL) {
            tail->next = cur->right;
            tail = tail->next;
        }
        cur = cur->next;
    }
    return (dummy.next);
}

next_node_t *tree_connect(next_node_t *root)
{
    next_node_t *level_start = root;

    while (level_start != NULL)
        level_start = link_next_level(level_start);
    return (root);
}
