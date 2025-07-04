/*
** KORO PROJECT, 2025
** LeetCode 289  Game of Life
** File description:
*/

#include "game_of_life.h"

typedef struct life_ctx_s {
    int **board;
    int rows;
    int cols;
} life_ctx_t;

static int count_live_neighbors(life_ctx_t *ctx, int r, int c)
{
    int count = 0;
    int dr;
    int dc;

    for (dr = -1; dr <= 1; dr++)
        for (dc = -1; dc <= 1; dc++) {
            if (dr == 0 && dc == 0)
                continue;
            if (r + dr >= 0 && r + dr < ctx->rows && c + dc >= 0 &&
                c + dc < ctx->cols)
                count += ctx->board[r + dr][c + dc] & 1;
        }
    return (count);
}

void game_of_life(int **board, int rows, int cols)
{
    life_ctx_t ctx;
    int live;
    int r;
    int c;

    ctx.board = board;
    ctx.rows = rows;
    ctx.cols = cols;
    for (r = 0; r < rows; r++)
        for (c = 0; c < cols; c++) {
            live = count_live_neighbors(&ctx, r, c);
            if ((board[r][c] & 1) && (live == 2 || live == 3))
                board[r][c] |= 2;
            if (!(board[r][c] & 1) && live == 3)
                board[r][c] |= 2;
        }
    for (r = 0; r < rows; r++)
        for (c = 0; c < cols; c++)
            board[r][c] >>= 1;
}
