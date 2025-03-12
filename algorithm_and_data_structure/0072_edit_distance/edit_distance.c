/*
** KORO PROJECT, 2025
** LeetCode 72  Edit Distance
** File description:
*/

#include <stdlib.h>
#include <string.h>
#include "edit_distance.h"

static int min3(int a, int b, int c)
{
    int m = a < b ? a : b;

    return (m < c ? m : c);
}

typedef struct dp_ctx_s {
    char const *word1;
    char const *word2;
    int *dp;
    int len2;
} dp_ctx_t;

static void compute_dp_row(dp_ctx_t *ctx, int i)
{
    int prev_diag = ctx->dp[0];
    int tmp;
    int j;

    ctx->dp[0] = i;
    for (j = 1; j <= ctx->len2; j++) {
        tmp = ctx->dp[j];
        if (ctx->word1[i - 1] == ctx->word2[j - 1])
            ctx->dp[j] = prev_diag;
        else
            ctx->dp[j] = 1 + min3(prev_diag, ctx->dp[j], ctx->dp[j - 1]);
        prev_diag = tmp;
    }
}

int min_distance(char const *word1, char const *word2)
{
    int len1 = strlen(word1);
    int len2 = strlen(word2);
    int *dp = malloc(sizeof(int) * (len2 + 1));
    int result;
    int i;
    int j;
    dp_ctx_t ctx;

    for (j = 0; j <= len2; j++)
        dp[j] = j;
    ctx.word1 = word1;
    ctx.word2 = word2;
    ctx.dp = dp;
    ctx.len2 = len2;
    for (i = 1; i <= len1; i++)
        compute_dp_row(&ctx, i);
    result = dp[len2];
    free(dp);
    return (result);
}
