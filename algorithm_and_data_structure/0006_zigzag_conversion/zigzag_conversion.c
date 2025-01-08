/*
** KORO PROJECT, 2025
** LeetCode 6  Zigzag Conversion
** File description:
*/

#include <stdlib.h>
#include <string.h>
#include "zigzag_conversion.h"

typedef struct zigzag_ctx_s {
    char const *s;
    char *res;
    int len;
    int cycle;
    int num_rows;
    int pos;
} zigzag_ctx_t;

static void fill_row(zigzag_ctx_t *ctx, int r)
{
    int i;
    int j;

    for (i = r, j = ctx->cycle - r; i < ctx->len || j < ctx->len;
        i += ctx->cycle, j += ctx->cycle) {
        if (i < ctx->len)
            ctx->res[ctx->pos++] = ctx->s[i];
        if (r != 0 && r != ctx->num_rows - 1 && j < ctx->len)
            ctx->res[ctx->pos++] = ctx->s[j];
    }
}

char *zigzag_convert(char const *s, int num_rows)
{
    int len = strlen(s);
    char *res = malloc(len + 1);
    zigzag_ctx_t ctx = {s, res, len, 2 * num_rows - 2, num_rows, 0};
    int r;

    if (!res)
        return (NULL);
    if (num_rows <= 1) {
        memcpy(res, s, len + 1);
        return (res);
    }
    for (r = 0; r < num_rows; r++)
        fill_row(&ctx, r);
    res[ctx.pos] = '\0';
    return (res);
}
