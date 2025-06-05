/*
** KORO PROJECT, 2025
** LeetCode 200  Number of Islands
** File description:
*/

#include "number_of_islands.h"

typedef struct flood_ctx_s {
    char **grid;
    int rows;
    int cols;
} flood_ctx_t;

static void flood_fill(flood_ctx_t *ctx, int r, int c)
{
    if (r < 0 || r >= ctx->rows || c < 0 || c >= ctx->cols)
        return;
    if (ctx->grid[r][c] != '1')
        return;
    ctx->grid[r][c] = '0';
    flood_fill(ctx, r + 1, c);
    flood_fill(ctx, r - 1, c);
    flood_fill(ctx, r, c + 1);
    flood_fill(ctx, r, c - 1);
}

int num_islands(char **grid, int rows, int cols)
{
    flood_ctx_t ctx;
    int count = 0;
    int r;
    int c;

    ctx.grid = grid;
    ctx.rows = rows;
    ctx.cols = cols;
    for (r = 0; r < rows; r++) {
        for (c = 0; c < cols; c++) {
            if (grid[r][c] == '1') {
                count++;
                flood_fill(&ctx, r, c);
            }
        }
    }
    return (count);
}
