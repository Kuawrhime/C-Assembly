/*
** KORO PROJECT, 2025
** LeetCode 23  Merge k Sorted Lists
** File description:
*/

#ifndef MERGE_K_SORTED_LISTS_H_
    #define MERGE_K_SORTED_LISTS_H_

typedef struct list_node_s {
    int val;
    struct list_node_s *next;
} list_node_t;

list_node_t *merge_k_lists(list_node_t **lists, int lists_size);

#endif /* !MERGE_K_SORTED_LISTS_H_ */
