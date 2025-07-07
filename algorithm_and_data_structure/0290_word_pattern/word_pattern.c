/*
** KORO PROJECT, 2025
** LeetCode 290  Word Pattern
** File description:
*/

#include <string.h>
#include "word_pattern.h"

#define MAX_WORD_LEN 32
#define MAX_WORDS 26

static void read_word(char const *s, int *si, char *word)
{
    int wi = 0;

    while (s[*si] != ' ' && s[*si] != '\0' && wi < MAX_WORD_LEN - 1)
        word[wi++] = s[(*si)++];
    word[wi] = '\0';
    while (s[*si] == ' ')
        (*si)++;
}

static int find_word(char used_words[][MAX_WORD_LEN], int count,
    char const *word)
{
    int i;

    for (i = 0; i < count; i++)
        if (strcmp(used_words[i], word) == 0)
            return (i);
    return (-1);
}

typedef struct pattern_ctx_s {
    int *char_used;
    char (*char_to_word)[MAX_WORD_LEN];
    char (*used_words)[MAX_WORD_LEN];
    char *used_words_char;
    int word_used_count;
} pattern_ctx_t;

static int check_and_map(pattern_ctx_t *ctx, int c, char const *word,
    int existing)
{
    if (ctx->char_used[c])
        return (strcmp(ctx->char_to_word[c], word) == 0);
    if (existing != -1)
        return (0);
    strcpy(ctx->char_to_word[c], word);
    ctx->char_used[c] = 1;
    return (1);
}

static int register_word(pattern_ctx_t *ctx, char const *word, int existing,
    char pattern_char)
{
    if (existing == -1) {
        strcpy(ctx->used_words[ctx->word_used_count], word);
        ctx->used_words_char[ctx->word_used_count] = pattern_char;
        ctx->word_used_count++;
        return (1);
    }
    return (ctx->used_words_char[existing] == pattern_char);
}

static int process_pattern_char(pattern_ctx_t *ctx, char const *s, int *si,
    char pattern_char)
{
    char word[MAX_WORD_LEN];
    int existing;

    if (s[*si] == '\0')
        return (0);
    read_word(s, si, word);
    existing = find_word(ctx->used_words, ctx->word_used_count, word);
    if (!check_and_map(ctx, pattern_char - 'a', word, existing))
        return (0);
    if (!register_word(ctx, word, existing, pattern_char))
        return (0);
    return (1);
}

int word_pattern(char const *pattern, char const *s)
{
    char char_to_word[26][MAX_WORD_LEN];
    int char_used[26] = {0};
    char used_words[MAX_WORDS][MAX_WORD_LEN];
    char used_words_char[MAX_WORDS];
    pattern_ctx_t ctx;
    int p = 0;
    int si = 0;

    ctx.char_used = char_used;
    ctx.char_to_word = char_to_word;
    ctx.used_words = used_words;
    ctx.used_words_char = used_words_char;
    ctx.word_used_count = 0;
    while (pattern[p] != '\0') {
        if (!process_pattern_char(&ctx, s, &si, pattern[p]))
            return (0);
        p++;
    }
    return (s[si] == '\0');
}
