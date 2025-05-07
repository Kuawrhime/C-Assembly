/*
** KORO PROJECT, 2025
** LeetCode 138  Copy List with Random Pointer
** File description:
*/

#ifndef COPY_LIST_WITH_RANDOM_POINTER_H_
    #define COPY_LIST_WITH_RANDOM_POINTER_H_

typedef struct random_node_s {
    int val;
    struct random_node_s *next;
    struct random_node_s *random;
} random_node_t;

random_node_t *copy_random_list(random_node_t *head);

#endif /* !COPY_LIST_WITH_RANDOM_POINTER_H_ */
