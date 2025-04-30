/*
** KORO PROJECT, 2025
** LeetCode 133  Clone Graph
** File description:
*/

#include <stdlib.h>
#include "clone_graph.h"

typedef struct clone_entry_s {
    graph_node_t *original;
    graph_node_t *clone;
} clone_entry_t;

static graph_node_t *find_clone(clone_entry_t *entries, int count,
    graph_node_t *original)
{
    int i;

    for (i = 0; i < count; i++)
        if (entries[i].original == original)
            return (entries[i].clone);
    return (NULL);
}

static graph_node_t *dfs(graph_node_t *node, clone_entry_t *entries,
    int *count)
{
    graph_node_t *clone;
    graph_node_t *existing = find_clone(entries, *count, node);
    int i;

    if (existing != NULL)
        return (existing);
    clone = malloc(sizeof(graph_node_t));
    clone->val = node->val;
    clone->num_neighbors = node->num_neighbors;
    clone->neighbors = malloc(sizeof(graph_node_t *) * node->num_neighbors);
    entries[*count].original = node;
    entries[*count].clone = clone;
    (*count)++;
    for (i = 0; i < node->num_neighbors; i++)
        clone->neighbors[i] = dfs(node->neighbors[i], entries, count);
    return (clone);
}

graph_node_t *clone_graph(graph_node_t *node)
{
    clone_entry_t entries[100];
    int count = 0;

    if (node == NULL)
        return (NULL);
    return (dfs(node, entries, &count));
}
