/*
** KORO PROJECT, 2025
** LeetCode 148  Sort List
** File description:
*/

#ifndef SORT_LIST_H_
    #define SORT_LIST_H_

typedef struct list_node_s {
    int val;
    struct list_node_s *next;
} list_node_t;

list_node_t *sort_list(list_node_t *head);

#endif /* !SORT_LIST_H_ */
