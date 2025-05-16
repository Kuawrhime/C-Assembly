/*
** KORO PROJECT, 2025
** LeetCode 151  Reverse Words in a String
** File description:
*/

#include <stdlib.h>
#include <string.h>
#include "reverse_words_in_a_string.h"

typedef struct rw_ctx_s {
    char const *s;
    char *res;
    int pos;
    int first;
} rw_ctx_t;

static int prev_word_start(char const *s, int *i)
{
    int j;

    while (*i >= 0 && s[*i] == ' ')
        (*i)--;
    j = *i;
    while (j >= 0 && s[j] != ' ')
        j--;
    return (j);
}

static void append_word(rw_ctx_t *ctx, int i, int j)
{
    if (!ctx->first)
        ctx->res[ctx->pos++] = ' ';
    memcpy(ctx->res + ctx->pos, ctx->s + j + 1, i - j);
    ctx->pos += i - j;
    ctx->first = 0;
}

char *reverse_words(char const *s)
{
    int len = strlen(s);
    rw_ctx_t ctx;
    int i = len - 1;
    int j;

    ctx.s = s;
    ctx.first = 1;
    ctx.pos = 0;
    ctx.res = malloc(len + 1);
    if (!ctx.res)
        return (NULL);
    while (i >= 0) {
        j = prev_word_start(s, &i);
        if (i < 0)
            break;
        append_word(&ctx, i, j);
        i = j;
    }
    ctx.res[ctx.pos] = '\0';
    return (ctx.res);
}
