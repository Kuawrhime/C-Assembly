/*
** KORO PROJECT, 2025
** LeetCode 141  Linked List Cycle
** File description:
*/

#ifndef LINKED_LIST_CYCLE_H_
    #define LINKED_LIST_CYCLE_H_

typedef struct list_node_s {
    int val;
    struct list_node_s *next;
} list_node_t;

int has_cycle(list_node_t *head);

#endif /* !LINKED_LIST_CYCLE_H_ */
