/*
** KORO PROJECT, 2025
** LeetCode 23  Merge k Sorted Lists
** File description:
*/

#include <stddef.h>
#include "merge_k_sorted_lists.h"

static list_node_t *merge_two(list_node_t *a, list_node_t *b)
{
    list_node_t dummy = {0, NULL};
    list_node_t *tail = &dummy;

    while (a != NULL && b != NULL) {
        if (a->val <= b->val) {
            tail->next = a;
            a = a->next;
        } else {
            tail->next = b;
            b = b->next;
        }
        tail = tail->next;
    }
    tail->next = a != NULL ? a : b;
    return (dummy.next);
}

static list_node_t *merge_range(list_node_t **lists, int lo, int hi)
{
    int mid;

    if (lo > hi)
        return (NULL);
    if (lo == hi)
        return (lists[lo]);
    mid = (lo + hi) / 2;
    return (merge_two(merge_range(lists, lo, mid),
        merge_range(lists, mid + 1, hi)));
}

list_node_t *merge_k_lists(list_node_t **lists, int lists_size)
{
    if (lists_size == 0)
        return (NULL);
    return (merge_range(lists, 0, lists_size - 1));
}
