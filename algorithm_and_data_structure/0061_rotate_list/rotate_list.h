/*
** KORO PROJECT, 2025
** LeetCode 61  Rotate List
** File description:
*/

#ifndef ROTATE_LIST_H_
    #define ROTATE_LIST_H_

typedef struct list_node_s {
    int val;
    struct list_node_s *next;
} list_node_t;

list_node_t *rotate_right(list_node_t *head, int k);

#endif /* !ROTATE_LIST_H_ */
