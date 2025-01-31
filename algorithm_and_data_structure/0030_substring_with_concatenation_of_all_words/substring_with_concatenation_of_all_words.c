/*
** KORO PROJECT, 2025
** LeetCode 30  Substring with Concatenation of All Words
** File description:
*/

#include <stdlib.h>
#include <string.h>
#include "substring_with_concatenation_of_all_words.h"

typedef struct word_count_s {
    char const *word;
    int count;
} word_count_t;

static int find_or_add(word_count_t *table, int unique, char const *word)
{
    int j;

    for (j = 0; j < unique; j++) {
        if (strcmp(table[j].word, word) == 0) {
            table[j].count++;
            return (unique);
        }
    }
    table[unique].word = word;
    table[unique].count = 1;
    return (unique + 1);
}

static int build_unique(char **words, int words_size, word_count_t *table)
{
    int unique = 0;
    int i;

    for (i = 0; i < words_size; i++)
        unique = find_or_add(table, unique, words[i]);
    return (unique);
}

static int find_in_table(word_count_t const *table, int unique,
    char const *chunk, int word_len)
{
    int i;
    for (i = 0; i < unique; i++)
        if (strncmp(table[i].word, chunk, word_len) == 0)
            return (i);
    return (-1);
}

typedef struct check_ctx_s {
    word_count_t const *table;
    int unique;
    int *seen;
    char const *s;
    int words_size;
    int word_len;
} check_ctx_t;

static int check_start(check_ctx_t const *ctx, int start)
{
    int idx;
    int k;
    int j;

    for (k = 0; k < ctx->unique; k++)
        ctx->seen[k] = 0;
    for (j = 0; j < ctx->words_size; j++) {
        idx = find_in_table(ctx->table, ctx->unique,
            ctx->s + start + j * ctx->word_len, ctx->word_len);
        if (idx == -1 || ctx->seen[idx] >= ctx->table[idx].count)
            return (0);
        ctx->seen[idx]++;
    }
    return (1);
}

static void setup_ctx(check_ctx_t *ctx, char const *s, char **words,
    int words_size)
{
    word_count_t *table = malloc(sizeof(word_count_t) * words_size);

    ctx->word_len = strlen(words[0]);
    ctx->s = s;
    ctx->words_size = words_size;
    ctx->unique = build_unique(words, words_size, table);
    ctx->table = table;
    ctx->seen = malloc(sizeof(int) * ctx->unique);
}

int *find_substring(char const *s, char **words, int words_size,
    int *return_size)
{
    int s_len = strlen(s);
    int total_len;
    int *res = malloc(sizeof(int) * (s_len + 1));
    int count = 0;
    int start;
    check_ctx_t ctx;

    setup_ctx(&ctx, s, words, words_size);
    total_len = ctx.word_len * words_size;
    *return_size = 0;
    if (s_len >= total_len) {
        for (start = 0; start + total_len <= s_len; start++) {
            if (check_start(&ctx, start))
                res[count++] = start;
        }
    }
    *return_size = count;
    free((void *)ctx.table);
    free(ctx.seen);
    return (res);
}
