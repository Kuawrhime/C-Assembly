/*
** KORO PROJECT, 2025
** LeetCode 210  Course Schedule II
** File description:
*/

#include <stdlib.h>
#include "course_schedule_ii.h"

static int *build_indegree(int num_courses, int **prerequisites,
    int prerequisites_size)
{
    int *indegree = calloc(num_courses, sizeof(int));
    int i;

    for (i = 0; i < prerequisites_size; i++)
        indegree[prerequisites[i][0]]++;
    return (indegree);
}

static void build_graph(int **adj, int *adj_count, int **prerequisites,
    int prerequisites_size)
{
    int i;
    int course;

    for (i = 0; i < prerequisites_size; i++) {
        course = prerequisites[i][1];
        adj[course][adj_count[course]++] = prerequisites[i][0];
    }
}

static int **build_adj(int num_courses, int *adj_count, int **prerequisites,
    int prerequisites_size)
{
    int **adj = malloc(sizeof(int *) * num_courses);
    int i;

    for (i = 0; i < num_courses; i++)
        adj[i] = malloc(sizeof(int) * num_courses);
    build_graph(adj, adj_count, prerequisites, prerequisites_size);
    return (adj);
}

static void free_all(int **adj, int num_courses, int *adj_count,
    int *indegree)
{
    int i;

    for (i = 0; i < num_courses; i++)
        free(adj[i]);
    free(adj);
    free(adj_count);
    free(indegree);
}

typedef struct kahn_ctx_s {
    int **adj;
    int *adj_count;
    int *indegree;
    int *order;
} kahn_ctx_t;

static int run_kahn(kahn_ctx_t *ctx, int num_courses)
{
    int tail = 0;
    int course;
    int i;
    int j;

    for (i = 0; i < num_courses; i++)
        if (ctx->indegree[i] == 0)
            ctx->order[tail++] = i;
    for (i = 0; i < tail; i++) {
        course = ctx->order[i];
        for (j = 0; j < ctx->adj_count[course]; j++)
            if (--ctx->indegree[ctx->adj[course][j]] == 0)
                ctx->order[tail++] = ctx->adj[course][j];
    }
    return (tail);
}

int *find_order(int num_courses, int **prerequisites,
    int prerequisites_size, int *return_size)
{
    int *indegree = build_indegree(num_courses, prerequisites,
        prerequisites_size);
    int *adj_count = calloc(num_courses, sizeof(int));
    int **adj = build_adj(num_courses, adj_count, prerequisites,
        prerequisites_size);
    int *order = malloc(sizeof(int) * num_courses);
    kahn_ctx_t ctx;
    int tail;

    ctx.adj = adj;
    ctx.adj_count = adj_count;
    ctx.indegree = indegree;
    ctx.order = order;
    tail = run_kahn(&ctx, num_courses);
    free_all(adj, num_courses, adj_count, indegree);
    *return_size = tail == num_courses ? tail : 0;
    return (order);
}
