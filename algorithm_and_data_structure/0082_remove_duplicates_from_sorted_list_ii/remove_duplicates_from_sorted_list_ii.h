/*
** KORO PROJECT, 2025
** LeetCode 82  Remove Duplicates from Sorted List II
** File description:
*/

#ifndef REMOVE_DUPLICATES_FROM_SORTED_LIST_II_H_
    #define REMOVE_DUPLICATES_FROM_SORTED_LIST_II_H_

typedef struct list_node_s {
    int val;
    struct list_node_s *next;
} list_node_t;

list_node_t *delete_duplicates(list_node_t *head);

#endif /* !REMOVE_DUPLICATES_FROM_SORTED_LIST_II_H_ */
