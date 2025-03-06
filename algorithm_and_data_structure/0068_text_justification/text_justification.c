/*
** KORO PROJECT, 2025
** LeetCode 68  Text Justification
** File description:
*/

#include <stdlib.h>
#include <string.h>
#include "text_justification.h"

static int words_len(char **words, int start, int end)
{
    int len = 0;
    int i;

    for (i = start; i <= end; i++)
        len += strlen(words[i]);
    return (len);
}

typedef struct justify_ctx_s {
    char **words;
    int max_width;
} justify_ctx_t;

typedef struct pad_ctx_s {
    int start;
    int end;
    int gaps;
    int total_spaces;
    int is_last;
} pad_ctx_t;

static int gap_size(pad_ctx_t const *ctx, int i)
{
    int space_each;

    if (ctx->is_last || ctx->gaps == 0)
        return (1);
    space_each = ctx->total_spaces / ctx->gaps;
    space_each += (i - ctx->start) < ctx->total_spaces % ctx->gaps;
    return (space_each);
}

static void fill_words(justify_ctx_t const *ctx, pad_ctx_t const *pad,
    char *line, int *pos)
{
    int space_each;
    int i;

    for (i = pad->start; i <= pad->end; i++) {
        memcpy(line + *pos, ctx->words[i], strlen(ctx->words[i]));
        *pos += strlen(ctx->words[i]);
        if (i == pad->end)
            continue;
        space_each = gap_size(pad, i);
        memset(line + *pos, ' ', space_each);
        *pos += space_each;
    }
}

static char *justify_line(justify_ctx_t const *ctx, int start, int end,
    int is_last)
{
    char *line = malloc(ctx->max_width + 1);
    int pos = 0;
    pad_ctx_t pad;

    pad.start = start;
    pad.end = end;
    pad.gaps = end - start;
    pad.total_spaces = ctx->max_width - words_len(ctx->words, start, end);
    pad.is_last = is_last;
    fill_words(ctx, &pad, line, &pos);
    while (pos < ctx->max_width)
        line[pos++] = ' ';
    line[pos] = '\0';
    return (line);
}

static int find_line_end(char **words, int words_size, int start,
    int max_width)
{
    int line_len = strlen(words[start]);
    int i = start + 1;

    while (i < words_size &&
        line_len + 1 + (int)strlen(words[i]) <= max_width) {
        line_len += 1 + strlen(words[i]);
        i++;
    }
    return (i);
}

char **full_justify(char **words, int words_size, int max_width,
    int *return_size)
{
    char **res = malloc(sizeof(char *) * words_size);
    int count = 0;
    int start = 0;
    int end;
    justify_ctx_t ctx;

    ctx.words = words;
    ctx.max_width = max_width;
    while (start < words_size) {
        end = find_line_end(words, words_size, start, max_width);
        res[count++] = justify_line(&ctx, start, end - 1, end == words_size);
        start = end;
    }
    *return_size = count;
    return (res);
}
