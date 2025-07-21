/*
** KORO PROJECT, 2025
** LeetCode 433  Minimum Genetic Mutation
** File description:
*/

#include <string.h>
#include "minimum_genetic_mutation.h"

#define MAX_NODES 64

static int diff_count(char const *a, char const *b)
{
    int count = 0;
    int i;

    for (i = 0; i < 8; i++)
        if (a[i] != b[i])
            count++;
    return (count);
}

static char const *gene_at(char const *start_gene, char **bank, int idx)
{
    return (idx == -1 ? start_gene : bank[idx]);
}

typedef struct bfs_state_s {
    int *visited;
    int *queue;
    int *steps;
    int tail;
    char **bank;
    int bank_size;
} bfs_state_t;

static void expand(bfs_state_t *st, char const *cur_gene, int head)
{
    int i;

    for (i = 0; i < st->bank_size; i++) {
        if (!st->visited[i] &&
            diff_count(cur_gene, st->bank[i]) == 1) {
            st->visited[i] = 1;
            st->queue[st->tail] = i;
            st->steps[st->tail++] = st->steps[head] + 1;
        }
    }
}

int min_mutation(char const *start_gene, char const *end_gene, char **bank,
    int bank_size)
{
    int visited[MAX_NODES] = {0};
    int queue[MAX_NODES + 1];
    int steps[MAX_NODES + 1];
    bfs_state_t st = {visited, queue, steps, 0, bank, bank_size};
    int head = 0;
    int cur;

    queue[st.tail] = -1;
    steps[st.tail++] = 0;
    while (head < st.tail) {
        cur = queue[head];
        if (strcmp(gene_at(start_gene, bank, cur), end_gene) == 0)
            return (steps[head]);
        expand(&st, gene_at(start_gene, bank, cur), head);
        head++;
    }
    return (-1);
}
