/*
** KORO PROJECT, 2025
** LeetCode 22  Generate Parentheses
** File description:
*/

#include <stdlib.h>
#include <string.h>
#include "generate_parentheses.h"

typedef struct backtrack_ctx_s {
    int n;
    char *current;
    char **res;
    int *count;
} backtrack_ctx_t;

static void backtrack(backtrack_ctx_t *ctx, int open, int close, int pos)
{
    if (pos == 2 * ctx->n) {
        ctx->current[pos] = '\0';
        ctx->res[*ctx->count] = malloc(pos + 1);
        strcpy(ctx->res[*ctx->count], ctx->current);
        (*ctx->count)++;
        return;
    }
    if (open < ctx->n) {
        ctx->current[pos] = '(';
        backtrack(ctx, open + 1, close, pos + 1);
    }
    if (close < open) {
        ctx->current[pos] = ')';
        backtrack(ctx, open, close + 1, pos + 1);
    }
}

char **generate_parenthesis(int n, int *return_size)
{
    char current[20];
    char **res = malloc(sizeof(char *) * 5000);
    backtrack_ctx_t ctx;

    *return_size = 0;
    ctx.n = n;
    ctx.current = current;
    ctx.res = res;
    ctx.count = return_size;
    backtrack(&ctx, 0, 0, 0);
    return (res);
}
