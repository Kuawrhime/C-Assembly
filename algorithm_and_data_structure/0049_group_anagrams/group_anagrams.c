/*
** KORO PROJECT, 2025
** LeetCode 49  Group Anagrams
** File description:
*/

#include <stdlib.h>
#include <string.h>
#include "group_anagrams.h"

static int cmp_char(void const *a, void const *b)
{
    return (*(char const *)a - *(char const *)b);
}

static char *sorted_copy(char const *s)
{
    int len = strlen(s);
    char *copy = malloc(len + 1);

    memcpy(copy, s, len + 1);
    qsort(copy, len, sizeof(char), cmp_char);
    return (copy);
}

static int find_group(char **group_keys, int num_groups, char const *key)
{
    int g;

    for (g = 0; g < num_groups; g++)
        if (strcmp(group_keys[g], key) == 0)
            return (g);
    return (-1);
}

static void free_keys(char **group_keys, int num_groups)
{
    int g;

    for (g = 0; g < num_groups; g++)
        free(group_keys[g]);
    free(group_keys);
}

typedef struct group_anagrams_ctx_s {
    char **group_keys;
    int *group_sizes;
    char ***buckets;
    int num_groups;
    int strs_size;
} group_anagrams_ctx_t;

static void place_string(group_anagrams_ctx_t *ctx, char *str)
{
    char *key = sorted_copy(str);
    int idx = find_group(ctx->group_keys, ctx->num_groups, key);

    if (idx == -1) {
        idx = ctx->num_groups++;
        ctx->group_keys[idx] = key;
        ctx->buckets[idx] = malloc(sizeof(char *) * ctx->strs_size);
    } else {
        free(key);
    }
    ctx->buckets[idx][ctx->group_sizes[idx]++] = str;
}

char ***group_anagrams(char **strs, int strs_size, int *return_size,
    int **return_col_sizes)
{
    group_anagrams_ctx_t ctx;
    int i;

    ctx.group_keys = malloc(sizeof(char *) * strs_size);
    ctx.group_sizes = calloc(strs_size, sizeof(int));
    ctx.buckets = malloc(sizeof(char **) * strs_size);
    ctx.num_groups = 0;
    ctx.strs_size = strs_size;
    for (i = 0; i < strs_size; i++)
        place_string(&ctx, strs[i]);
    *return_size = ctx.num_groups;
    *return_col_sizes = ctx.group_sizes;
    free_keys(ctx.group_keys, ctx.num_groups);
    return (ctx.buckets);
}
