/*
** KORO PROJECT, 2025
** LeetCode 21  Merge Two Sorted Lists
** File description:
*/

#ifndef MERGE_TWO_SORTED_LISTS_H_
    #define MERGE_TWO_SORTED_LISTS_H_

typedef struct list_node_s {
    int val;
    struct list_node_s *next;
} list_node_t;

list_node_t *merge_two_lists(list_node_t *l1, list_node_t *l2);

#endif /* !MERGE_TWO_SORTED_LISTS_H_ */
