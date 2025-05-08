/*
** KORO PROJECT, 2025
** LeetCode 139  Word Break
** File description:
*/

#include <stdlib.h>
#include <string.h>
#include "word_break.h"

typedef struct word_break_ctx_s {
    char const *s;
    char **dict;
    int dict_size;
    int *dp;
} word_break_ctx_t;

static int matches_any(word_break_ctx_t *ctx, int start, int end)
{
    int len;
    int i;

    for (i = 0; i < ctx->dict_size; i++) {
        len = strlen(ctx->dict[i]);
        if (end - start == len &&
            strncmp(ctx->s + start, ctx->dict[i], len) == 0)
            return (1);
    }
    return (0);
}

static void fill_word_break_dp(word_break_ctx_t *ctx, int len)
{
    int i;
    int j;

    for (i = 1; i <= len; i++) {
        for (j = 0; j < i; j++) {
            if (ctx->dp[j] && matches_any(ctx, j, i)) {
                ctx->dp[i] = 1;
                break;
            }
        }
    }
}

int word_break(char const *s, char **word_dict, int word_dict_size)
{
    int len = strlen(s);
    int *dp = calloc(len + 1, sizeof(int));
    int result;
    word_break_ctx_t ctx;

    ctx.s = s;
    ctx.dict = word_dict;
    ctx.dict_size = word_dict_size;
    ctx.dp = dp;
    dp[0] = 1;
    fill_word_break_dp(&ctx, len);
    result = dp[len];
    free(dp);
    return (result);
}
