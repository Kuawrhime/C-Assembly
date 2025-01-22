/*
** KORO PROJECT, 2025
** LeetCode 21  Merge Two Sorted Lists
** File description:
*/

#include <stddef.h>
#include "merge_two_sorted_lists.h"

list_node_t *merge_two_lists(list_node_t *l1, list_node_t *l2)
{
    list_node_t dummy = {0, NULL};
    list_node_t *tail = &dummy;

    while (l1 != NULL && l2 != NULL) {
        if (l1->val <= l2->val) {
            tail->next = l1;
            l1 = l1->next;
        } else {
            tail->next = l2;
            l2 = l2->next;
        }
        tail = tail->next;
    }
    tail->next = l1 != NULL ? l1 : l2;
    return (dummy.next);
}
