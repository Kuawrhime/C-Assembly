/*
** KORO PROJECT, 2025
** LeetCode 141  Linked List Cycle
** File description:
*/

#include <stddef.h>
#include "linked_list_cycle.h"

int has_cycle(list_node_t *head)
{
    list_node_t *slow = head;
    list_node_t *fast = head;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast)
            return (1);
    }
    return (0);
}
