/*
** KORO PROJECT, 2025
** LeetCode 86  Partition List
** File description:
*/

#include <stddef.h>
#include "partition_list.h"

list_node_t *partition(list_node_t *head, int x)
{
    list_node_t less_dummy = {0, NULL};
    list_node_t greater_dummy = {0, NULL};
    list_node_t *less_tail = &less_dummy;
    list_node_t *greater_tail = &greater_dummy;

    while (head != NULL) {
        if (head->val < x) {
            less_tail->next = head;
            less_tail = head;
        } else {
            greater_tail->next = head;
            greater_tail = head;
        }
        head = head->next;
    }
    greater_tail->next = NULL;
    less_tail->next = greater_dummy.next;
    return (less_dummy.next);
}
