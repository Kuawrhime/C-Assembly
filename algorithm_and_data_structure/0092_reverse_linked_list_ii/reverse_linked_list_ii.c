/*
** KORO PROJECT, 2025
** LeetCode 92  Reverse Linked List II
** File description:
*/

#include "reverse_linked_list_ii.h"

list_node_t *reverse_between(list_node_t *head, int left, int right)
{
    int i;
    list_node_t dummy = {0, head};
    list_node_t *prev = &dummy;
    list_node_t *cur;
    list_node_t *moved;

    for (i = 1; i < left; i++)
        prev = prev->next;
    cur = prev->next;
    for (i = 0; i < right - left; i++) {
        moved = cur->next;
        cur->next = moved->next;
        moved->next = prev->next;
        prev->next = moved;
    }
    return (dummy.next);
}
