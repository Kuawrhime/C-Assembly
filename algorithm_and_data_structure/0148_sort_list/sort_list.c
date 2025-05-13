/*
** KORO PROJECT, 2025
** LeetCode 148  Sort List
** File description:
*/

#include <stddef.h>
#include "sort_list.h"

static list_node_t *split_middle(list_node_t *head)
{
    list_node_t *slow = head;
    list_node_t *fast = head->next;
    list_node_t *mid;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }
    mid = slow->next;
    slow->next = NULL;
    return (mid);
}

static list_node_t *merge(list_node_t *a, list_node_t *b)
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

list_node_t *sort_list(list_node_t *head)
{
    list_node_t *mid;
    list_node_t *left;
    list_node_t *right;

    if (head == NULL || head->next == NULL)
        return (head);
    mid = split_middle(head);
    left = sort_list(head);
    right = sort_list(mid);
    return (merge(left, right));
}
