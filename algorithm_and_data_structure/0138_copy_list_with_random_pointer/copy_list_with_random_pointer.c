/*
** KORO PROJECT, 2025
** LeetCode 138  Copy List with Random Pointer
** File description:
*/

#include <stdlib.h>
#include "copy_list_with_random_pointer.h"

static void weave_copies(random_node_t *head)
{
    random_node_t *cur;
    random_node_t *copy;

    for (cur = head; cur != NULL; cur = cur->next->next) {
        copy = malloc(sizeof(random_node_t));
        copy->val = cur->val;
        copy->next = cur->next;
        cur->next = copy;
    }
}

static void assign_random_copies(random_node_t *head)
{
    random_node_t *cur;

    for (cur = head; cur != NULL; cur = cur->next->next)
        cur->next->random = cur->random != NULL ?
            cur->random->next : NULL;
}

random_node_t *copy_random_list(random_node_t *head)
{
    random_node_t *cur;
    random_node_t *copy;
    random_node_t *new_head;

    if (head == NULL)
        return (NULL);
    weave_copies(head);
    assign_random_copies(head);
    new_head = head->next;
    for (cur = head; cur != NULL; cur = cur->next) {
        copy = cur->next;
        cur->next = copy->next;
        copy->next = copy->next != NULL ? copy->next->next : NULL;
    }
    return (new_head);
}
