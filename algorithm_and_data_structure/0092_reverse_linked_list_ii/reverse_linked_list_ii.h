/*
** KORO PROJECT, 2025
** LeetCode 92  Reverse Linked List II
** File description:
*/

#ifndef REVERSE_LINKED_LIST_II_H_
    #define REVERSE_LINKED_LIST_II_H_

typedef struct list_node_s {
    int val;
    struct list_node_s *next;
} list_node_t;

list_node_t *reverse_between(list_node_t *head, int left, int right);

#endif /* !REVERSE_LINKED_LIST_II_H_ */
