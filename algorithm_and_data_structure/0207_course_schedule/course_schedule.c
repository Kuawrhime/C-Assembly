/*
** KORO PROJECT, 2025
** LeetCode 207  Course Schedule
** File description:
*/

#include <stdlib.h>
#include "course_schedule.h"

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

typedef struct free_ctx_s {
    int **adj;
    int num_courses;
    int *adj_count;
    int *indegree;
    int *queue;
} free_ctx_t;

static void free_all(free_ctx_t *ctx)
{
    int i;

    for (i = 0; i < ctx->num_courses; i++)
        free(ctx->adj[i]);
    free(ctx->adj);
    free(ctx->adj_count);
    free(ctx->indegree);
    free(ctx->queue);
}

static void setup_ctx(free_ctx_t *ctx, int num_courses, int **prerequisites,
    int prerequisites_size)
{
    int i;

    ctx->num_courses = num_courses;
    ctx->indegree = build_indegree(num_courses, prerequisites,
        prerequisites_size);
    ctx->adj = malloc(sizeof(int *) * num_courses);
    ctx->adj_count = calloc(num_courses, sizeof(int));
    ctx->queue = malloc(sizeof(int) * num_courses);
    for (i = 0; i < num_courses; i++)
        ctx->adj[i] = malloc(sizeof(int) * num_courses);
    build_graph(ctx->adj, ctx->adj_count, prerequisites, prerequisites_size);
}

static int topo_sort(free_ctx_t *ctx)
{
    int head = 0;
    int tail = 0;
    int visited = 0;
    int course;
    int i;
    int j;

    for (i = 0; i < ctx->num_courses; i++)
        if (ctx->indegree[i] == 0)
            ctx->queue[tail++] = i;
    while (head < tail) {
        course = ctx->queue[head++];
        visited++;
        for (j = 0; j < ctx->adj_count[course]; j++)
            if (--ctx->indegree[ctx->adj[course][j]] == 0)
                ctx->queue[tail++] = ctx->adj[course][j];
    }
    return (visited);
}

int can_finish(int num_courses, int **prerequisites,
    int prerequisites_size)
{
    free_ctx_t ctx;
    int visited;

    setup_ctx(&ctx, num_courses, prerequisites, prerequisites_size);
    visited = topo_sort(&ctx);
    free_all(&ctx);
    return (visited == num_courses);
}
