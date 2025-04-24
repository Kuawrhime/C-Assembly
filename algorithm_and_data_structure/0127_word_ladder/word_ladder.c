/*
** KORO PROJECT, 2025
** LeetCode 127  Word Ladder
** File description:
*/

#include <string.h>
#include "word_ladder.h"

#define MAX_NODES 512

static int one_diff(char const *a, char const *b, int len)
{
    int count = 0;
    int i;

    for (i = 0; i < len; i++)
        if (a[i] != b[i])
            count++;
    return (count == 1);
}

static char const *word_at(char const *begin_word, char **word_list,
    int idx)
{
    return (idx == -1 ? begin_word : word_list[idx]);
}

typedef struct ladder_ctx_s {
    char const *begin_word;
    char **word_list;
    int word_list_size;
    int len;
    int *visited;
    int *queue;
    int *steps;
} ladder_ctx_t;

static void enqueue_neighbors(ladder_ctx_t *ctx, int *tail, int head)
{
    char const *cur_word = word_at(ctx->begin_word, ctx->word_list,
        ctx->queue[head]);
    int i;

    for (i = 0; i < ctx->word_list_size; i++) {
        if (!ctx->visited[i] && one_diff(cur_word, ctx->word_list[i],
            ctx->len)) {
            ctx->visited[i] = 1;
            ctx->queue[*tail] = i;
            ctx->steps[(*tail)++] = ctx->steps[head] + 1;
        }
    }
}

int ladder_length(char const *begin_word, char const *end_word,
    char **word_list, int word_list_size)
{
    int visited[MAX_NODES] = {0};
    int queue[MAX_NODES + 1];
    int steps[MAX_NODES + 1];
    ladder_ctx_t ctx = {begin_word, word_list, word_list_size,
        strlen(begin_word), visited, queue, steps};
    int head = 0;
    int tail = 0;

    queue[tail] = -1;
    steps[tail++] = 1;
    while (head < tail) {
        if (strcmp(word_at(begin_word, word_list, queue[head]),
            end_word) == 0)
            return (steps[head]);
        enqueue_neighbors(&ctx, &tail, head);
        head++;
    }
    return (0);
}
