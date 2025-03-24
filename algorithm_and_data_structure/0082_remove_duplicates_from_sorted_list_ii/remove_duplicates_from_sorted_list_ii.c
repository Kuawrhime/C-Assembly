/*
** KORO PROJECT, 2025
** LeetCode 82  Remove Duplicates from Sorted List II
** File description:
*/

#include <stdlib.h>
#include "remove_duplicates_from_sorted_list_ii.h"

static list_node_t *skip_duplicates(list_node_t *cur, int val)
{
    list_node_t *to_free;

    while (cur != NULL && cur->val == val) {
        to_free = cur;
        cur = cur->next;
        free(to_free);
    }
    return (cur);
}

list_node_t *delete_duplicates(list_node_t *head)
{
    list_node_t dummy = {0, head};
    list_node_t *prev = &dummy;
    list_node_t *cur = head;
    int val;

    while (cur != NULL) {
        if (cur->next != NULL && cur->next->val == cur->val) {
            val = cur->val;
            cur = skip_duplicates(cur, val);
            prev->next = cur;
        } else {
            prev = cur;
            cur = cur->next;
        }
    }
    return (dummy.next);
}
