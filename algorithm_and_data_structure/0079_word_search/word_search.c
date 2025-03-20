/*
** KORO PROJECT, 2025
** LeetCode 79  Word Search
** File description:
*/

#include "word_search.h"

typedef struct dfs_ctx_s {
    char **board;
    int rows;
    int cols;
    char const *word;
} dfs_ctx_t;

static int dfs(dfs_ctx_t *ctx, int r, int c, int idx)
{
    char saved;
    int found;

    if (ctx->word[idx] == '\0')
        return (1);
    if (r < 0 || r >= ctx->rows || c < 0 || c >= ctx->cols)
        return (0);
    if (ctx->board[r][c] != ctx->word[idx])
        return (0);
    saved = ctx->board[r][c];
    ctx->board[r][c] = '#';
    found = dfs(ctx, r + 1, c, idx + 1) ||
        dfs(ctx, r - 1, c, idx + 1) ||
        dfs(ctx, r, c + 1, idx + 1) ||
        dfs(ctx, r, c - 1, idx + 1);
    ctx->board[r][c] = saved;
    return (found);
}

int exist(char **board, int rows, int cols, char const *word)
{
    int r;
    int c;
    dfs_ctx_t ctx;

    ctx.board = board;
    ctx.rows = rows;
    ctx.cols = cols;
    ctx.word = word;
    for (r = 0; r < rows; r++)
        for (c = 0; c < cols; c++)
            if (dfs(&ctx, r, c, 0))
                return (1);
    return (0);
}
