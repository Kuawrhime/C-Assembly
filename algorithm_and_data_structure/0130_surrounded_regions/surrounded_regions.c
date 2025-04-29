/*
** KORO PROJECT, 2025
** LeetCode 130  Surrounded Regions
** File description:
*/

#include "surrounded_regions.h"

typedef struct grid_ctx_s {
    char **board;
    int rows;
    int cols;
} grid_ctx_t;

static void mark_safe(grid_ctx_t *ctx, int r, int c)
{
    if (r < 0 || r >= ctx->rows || c < 0 || c >= ctx->cols)
        return;
    if (ctx->board[r][c] != 'O')
        return;
    ctx->board[r][c] = '#';
    mark_safe(ctx, r + 1, c);
    mark_safe(ctx, r - 1, c);
    mark_safe(ctx, r, c + 1);
    mark_safe(ctx, r, c - 1);
}

static void mark_borders(grid_ctx_t *ctx)
{
    int r;
    int c;

    for (r = 0; r < ctx->rows; r++) {
        mark_safe(ctx, r, 0);
        mark_safe(ctx, r, ctx->cols - 1);
    }
    for (c = 0; c < ctx->cols; c++) {
        mark_safe(ctx, 0, c);
        mark_safe(ctx, ctx->rows - 1, c);
    }
}

void solve(char **board, int rows, int cols)
{
    grid_ctx_t ctx;
    int r;
    int c;

    ctx.board = board;
    ctx.rows = rows;
    ctx.cols = cols;
    mark_borders(&ctx);
    for (r = 0; r < rows; r++) {
        for (c = 0; c < cols; c++) {
            if (board[r][c] == 'O')
                board[r][c] = 'X';
            else if (board[r][c] == '#')
                board[r][c] = 'O';
        }
    }
}
