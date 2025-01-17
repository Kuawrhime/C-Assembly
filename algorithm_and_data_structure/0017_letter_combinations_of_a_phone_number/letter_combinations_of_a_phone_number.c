/*
** KORO PROJECT, 2025
** LeetCode 17  Letter Combinations of a Phone Number
** File description:
*/

#include <stdlib.h>
#include <string.h>
#include "letter_combinations_of_a_phone_number.h"

static char const *const KEYS[] = {
    "", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"
};

typedef struct backtrack_ctx_s {
    char const *digits;
    char *current;
    char **res;
    int count;
} backtrack_ctx_t;

static void backtrack(backtrack_ctx_t *ctx, int idx)
{
    char const *letters;
    int i;

    if (ctx->digits[idx] == '\0') {
        ctx->res[ctx->count] = malloc(strlen(ctx->current) + 1);
        strcpy(ctx->res[ctx->count], ctx->current);
        ctx->count++;
        return;
    }
    letters = KEYS[ctx->digits[idx] - '0'];
    for (i = 0; letters[i] != '\0'; i++) {
        ctx->current[idx] = letters[i];
        backtrack(ctx, idx + 1);
    }
}

char **letter_combinations(char const *digits, int *return_size)
{
    int len = strlen(digits);
    char current[5];
    backtrack_ctx_t ctx;

    *return_size = 0;
    if (len == 0)
        return (NULL);
    ctx.digits = digits;
    ctx.current = current;
    ctx.res = malloc(sizeof(char *) * 1024);
    ctx.count = 0;
    current[len] = '\0';
    backtrack(&ctx, 0);
    *return_size = ctx.count;
    return (ctx.res);
}
