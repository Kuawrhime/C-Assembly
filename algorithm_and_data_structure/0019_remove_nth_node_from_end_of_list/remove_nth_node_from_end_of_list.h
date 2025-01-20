/*
** KORO PROJECT, 2025
** LeetCode 19  Remove Nth Node From End of List
** File description:
*/

#ifndef REMOVE_NTH_NODE_FROM_END_OF_LIST_H_
    #define REMOVE_NTH_NODE_FROM_END_OF_LIST_H_

typedef struct list_node_s {
    int val;
    struct list_node_s *next;
} list_node_t;

list_node_t *remove_nth_from_end(list_node_t *head, int n);

#endif /* !REMOVE_NTH_NODE_FROM_END_OF_LIST_H_ */
