/*
** KORO PROJECT, 2025
** LeetCode 25  Reverse Nodes in kGroup
** File description:
*/

#ifndef REVERSE_NODES_IN_K_GROUP_H_
    #define REVERSE_NODES_IN_K_GROUP_H_

typedef struct list_node_s {
    int val;
    struct list_node_s *next;
} list_node_t;

list_node_t *reverse_k_group(list_node_t *head, int k);

#endif /* !REVERSE_NODES_IN_K_GROUP_H_ */
