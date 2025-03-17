/*
** KORO PROJECT, 2025
** LeetCode 76  Minimum Window Substring
** File description:
*/

#include <stdlib.h>
#include <string.h>
#include "minimum_window_substring.h"

static void build_need(char const *t, int *need, int *required)
{
    int i;

    for (i = 0; t[i] != '\0'; i++) {
        if (need[(unsigned char)t[i]] == 0)
            (*required)++;
        need[(unsigned char)t[i]]++;
    }
}

typedef struct shrink_ctx_s {
    char const *s;
    int *left;
    int *window;
    int const *need;
    int *formed;
    int required;
    int *best_len;
    int *best_start;
} shrink_ctx_t;

static void shrink_window(shrink_ctx_t *ctx, int right)
{
    unsigned char c;

    while (*ctx->formed == ctx->required) {
        if (*ctx->best_len == -1 || right - *ctx->left + 1 < *ctx->best_len) {
            *ctx->best_len = right - *ctx->left + 1;
            *ctx->best_start = *ctx->left;
        }
        c = (unsigned char)ctx->s[*ctx->left];
        ctx->window[c]--;
        if (ctx->need[c] > 0 && ctx->window[c] < ctx->need[c])
            (*ctx->formed)--;
        (*ctx->left)++;
    }
}

static void scan_string(shrink_ctx_t *ctx)
{
    unsigned char c;
    int right;

    for (right = 0; ctx->s[right] != '\0'; right++) {
        c = (unsigned char)ctx->s[right];
        ctx->window[c]++;
        if (ctx->need[c] > 0 && ctx->window[c] == ctx->need[c])
            (*ctx->formed)++;
        shrink_window(ctx, right);
    }
}

static char *build_result(char const *s, int best_len, int best_start)
{
    char *res;

    if (best_len == -1)
        best_len = 0;
    res = malloc(best_len + 1);
    if (!res)
        return (NULL);
    memcpy(res, s + best_start, best_len);
    res[best_len] = '\0';
    return (res);
}

char *min_window(char const *s, char const *t)
{
    int need[256] = {0};
    int window[256] = {0};
    int required = 0;
    int formed = 0;
    int left = 0;
    int best_len = -1;
    int best_start = 0;
    shrink_ctx_t ctx;

    build_need(t, need, &required);
    ctx.s = s;
    ctx.left = &left;
    ctx.window = window;
    ctx.need = need;
    ctx.formed = &formed;
    ctx.required = required;
    ctx.best_len = &best_len;
    ctx.best_start = &best_start;
    scan_string(&ctx);
    return (build_result(s, best_len, best_start));
}
