/*
** KORO PROJECT, 2025
** LeetCode 86  Partition List
** File description:
*/

#ifndef PARTITION_LIST_H_
    #define PARTITION_LIST_H_

typedef struct list_node_s {
    int val;
    struct list_node_s *next;
} list_node_t;

list_node_t *partition(list_node_t *head, int x);

#endif /* !PARTITION_LIST_H_ */
