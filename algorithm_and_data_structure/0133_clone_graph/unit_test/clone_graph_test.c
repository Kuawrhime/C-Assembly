#include <criterion/criterion.h>
#include <stdlib.h>
#include "../clone_graph.h"

static int collect(graph_node_t *node, graph_node_t **visited, int count)
{
    int i;

    for (i = 0; i < count; i++)
        if (visited[i] == node)
            return (count);
    visited[count++] = node;
    for (i = 0; i < node->num_neighbors; i++)
        count = collect(node->neighbors[i], visited, count);
    return (count);
}

static void free_graph(graph_node_t *root)
{
    graph_node_t *visited[100];
    int count = collect(root, visited, 0);
    int i;

    for (i = 0; i < count; i++) {
        free(visited[i]->neighbors);
        free(visited[i]);
    }
}

Test(clone_graph, cyclic_square_graph)
{
    graph_node_t n1 = {1, NULL, 2};
    graph_node_t n2 = {2, NULL, 2};
    graph_node_t n3 = {3, NULL, 2};
    graph_node_t n4 = {4, NULL, 2};
    graph_node_t *n1_neighbors[] = {&n2, &n4};
    graph_node_t *n2_neighbors[] = {&n1, &n3};
    graph_node_t *n3_neighbors[] = {&n2, &n4};
    graph_node_t *n4_neighbors[] = {&n1, &n3};
    graph_node_t *clone;

    n1.neighbors = n1_neighbors;
    n2.neighbors = n2_neighbors;
    n3.neighbors = n3_neighbors;
    n4.neighbors = n4_neighbors;
    clone = clone_graph(&n1);
    cr_assert_eq(clone->val, 1);
    cr_assert_neq(clone, &n1);
    cr_assert_eq(clone->neighbors[0]->val, 2);
    cr_assert_eq(clone->neighbors[1]->val, 4);
    cr_assert_eq(clone->neighbors[0]->neighbors[0], clone);
    free_graph(clone);
}

Test(clone_graph, empty_graph)
{
    cr_assert_null(clone_graph(NULL));
}
