/*
** KORO PROJECT, 2025
** LeetCode 399  Evaluate Division
** File description:
*/

#include <stdlib.h>
#include <string.h>
#include "evaluate_division.h"

#define MAX_VARS 64

static int find_var(char vars[][32], int count, char const *name)
{
    int i;

    for (i = 0; i < count; i++)
        if (strcmp(vars[i], name) == 0)
            return (i);
    return (-1);
}

static int get_var(char vars[][32], int *count, char const *name)
{
    int idx = find_var(vars, *count, name);

    if (idx != -1)
        return (idx);
    strcpy(vars[*count], name);
    return ((*count)++);
}

typedef struct path_ctx_s {
    double (*graph)[MAX_VARS];
    int *visited;
    int to;
} path_ctx_t;

static double path_product(path_ctx_t *ctx, int from, double acc)
{
    int i;
    double res;

    if (from == ctx->to)
        return (acc);
    ctx->visited[from] = 1;
    for (i = 0; i < MAX_VARS; i++) {
        if (ctx->graph[from][i] > 0 && !ctx->visited[i]) {
            res = path_product(ctx, i, acc * ctx->graph[from][i]);
            if (res > 0)
                return (res);
        }
    }
    return (-1.0);
}

static void build_graph(char vars[][32], int *var_count,
    double graph[][MAX_VARS], char *(*equations)[2], double const *values,
    int equations_size)
{
    int a;
    int b;
    int i;

    for (i = 0; i < equations_size; i++) {
        a = get_var(vars, var_count, equations[i][0]);
        b = get_var(vars, var_count, equations[i][1]);
        graph[a][b] = values[i];
        graph[b][a] = 1.0 / values[i];
    }
}

static double eval_query(path_ctx_t *ctx, char vars[][32], int var_count,
    char *query[2])
{
    int qa = find_var(vars, var_count, query[0]);
    int qb = find_var(vars, var_count, query[1]);

    if (qa == -1 || qb == -1)
        return (-1.0);
    memset(ctx->visited, 0, sizeof(int) * MAX_VARS);
    ctx->to = qb;
    return (path_product(ctx, qa, 1.0));
}

double *calc_equation(char *(*equations)[2], double const *values,
    int equations_size, char *(*queries)[2], int queries_size,
    int *return_size)
{
    char vars[MAX_VARS][32];
    double graph[MAX_VARS][MAX_VARS] = {{0}};
    int var_count = 0;
    double *res = malloc(sizeof(double) * queries_size);
    int visited[MAX_VARS];
    path_ctx_t ctx;
    int i;

    build_graph(vars, &var_count, graph, equations, values, equations_size);
    ctx.graph = graph;
    ctx.visited = visited;
    for (i = 0; i < queries_size; i++)
        res[i] = eval_query(&ctx, vars, var_count, queries[i]);
    *return_size = queries_size;
    return (res);
}
