/*
** KORO PROJECT, 2025
** LeetCode 61  Rotate List
** File description:
*/

#include <stddef.h>
#include "rotate_list.h"

static list_node_t *find_tail(list_node_t *head, int *len)
{
    list_node_t *tail = head;

    *len = 1;
    while (tail->next != NULL) {
        tail = tail->next;
        (*len)++;
    }
    return (tail);
}

list_node_t *rotate_right(list_node_t *head, int k)
{
    list_node_t *tail;
    int len;
    int steps;
    int i;

    if (head == NULL || head->next == NULL)
        return (head);
    tail = find_tail(head, &len);
    steps = len - (k % len);
    if (steps == len)
        return (head);
    tail->next = head;
    for (i = 0; i < steps; i++)
        tail = tail->next;
    head = tail->next;
    tail->next = NULL;
    return (head);
}
