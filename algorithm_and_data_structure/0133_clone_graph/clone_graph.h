/*
** KORO PROJECT, 2025
** LeetCode 133  Clone Graph
** File description:
*/

#ifndef CLONE_GRAPH_H_
    #define CLONE_GRAPH_H_

typedef struct graph_node_s {
    int val;
    struct graph_node_s **neighbors;
    int num_neighbors;
} graph_node_t;

graph_node_t *clone_graph(graph_node_t *node);

#endif /* !CLONE_GRAPH_H_ */
