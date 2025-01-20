/*
** KORO PROJECT, 2025
** LeetCode 19  Remove Nth Node From End of List
** File description:
*/

#include <stdlib.h>
#include "remove_nth_node_from_end_of_list.h"

list_node_t *remove_nth_from_end(list_node_t *head, int n)
{
    int i;
    list_node_t dummy = {0, head};
    list_node_t *fast = &dummy;
    list_node_t *slow = &dummy;
    list_node_t *to_delete;

    for (i = 0; i < n; i++)
        fast = fast->next;
    while (fast->next != NULL) {
        fast = fast->next;
        slow = slow->next;
    }
    to_delete = slow->next;
    slow->next = to_delete->next;
    free(to_delete);
    return (dummy.next);
}
