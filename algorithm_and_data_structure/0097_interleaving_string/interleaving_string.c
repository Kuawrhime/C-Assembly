/*
** KORO PROJECT, 2025
** LeetCode 97  Interleaving String
** File description:
*/

#include <stdlib.h>
#include <string.h>
#include "interleaving_string.h"

typedef struct interleave_ctx_s {
    char const *s1;
    char const *s2;
    char const *s3;
    int *dp;
} interleave_ctx_t;

static void init_dp_row(char const *s2, char const *s3, int *dp, int len2)
{
    int j;

    dp[0] = 1;
    for (j = 1; j <= len2; j++)
        dp[j] = dp[j - 1] && s2[j - 1] == s3[j - 1];
}

static void fill_dp_table(interleave_ctx_t *ctx, int len1, int len2)
{
    int i;
    int j;

    for (i = 1; i <= len1; i++) {
        ctx->dp[0] = ctx->dp[0] && ctx->s1[i - 1] == ctx->s3[i - 1];
        for (j = 1; j <= len2; j++)
            ctx->dp[j] = (ctx->dp[j] && ctx->s1[i - 1] ==
                ctx->s3[i + j - 1]) || (ctx->dp[j - 1] &&
                ctx->s2[j - 1] == ctx->s3[i + j - 1]);
    }
}

int is_interleave(char const *s1, char const *s2, char const *s3)
{
    int len1 = strlen(s1);
    int len2 = strlen(s2);
    int result;
    interleave_ctx_t ctx;

    if (len1 + len2 != (int)strlen(s3))
        return (0);
    ctx.s1 = s1;
    ctx.s2 = s2;
    ctx.s3 = s3;
    ctx.dp = malloc(sizeof(int) * (len2 + 1));
    init_dp_row(s2, s3, ctx.dp, len2);
    fill_dp_table(&ctx, len1, len2);
    result = ctx.dp[len2];
    free(ctx.dp);
    return (result);
}
