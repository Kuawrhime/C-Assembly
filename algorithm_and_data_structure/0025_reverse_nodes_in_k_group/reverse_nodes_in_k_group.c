/*
** KORO PROJECT, 2025
** LeetCode 25  Reverse Nodes in kGroup
** File description:
*/

#include <stddef.h>
#include "reverse_nodes_in_k_group.h"

static list_node_t *get_kth_node(list_node_t *cur, int k)
{
    while (cur != NULL && k > 0) {
        cur = cur->next;
        k--;
    }
    return (cur);
}

static list_node_t *reverse_segment(list_node_t *cur, list_node_t *stop)
{
    list_node_t *prev = stop;
    list_node_t *next;

    while (cur != stop) {
        next = cur->next;
        cur->next = prev;
        prev = cur;
        cur = next;
    }
    return (prev);
}

list_node_t *reverse_k_group(list_node_t *head, int k)
{
    list_node_t dummy = {0, head};
    list_node_t *group_prev = &dummy;
    list_node_t *group_next;
    list_node_t *kth;
    list_node_t *next;

    kth = get_kth_node(group_prev, k);
    while (kth != NULL) {
        group_next = kth->next;
        next = group_prev->next;
        group_prev->next = reverse_segment(next, group_next);
        group_prev = next;
        kth = get_kth_node(group_prev, k);
    }
    return (dummy.next);
}
