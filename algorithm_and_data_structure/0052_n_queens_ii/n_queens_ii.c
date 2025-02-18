/*
** KORO PROJECT, 2025
** LeetCode 52  NQueens II
** File description:
*/

#include "n_queens_ii.h"

typedef struct solve_ctx_s {
    int n;
    int cols;
    int diag1;
    int diag2;
} solve_ctx_t;

static int solve(solve_ctx_t *ctx, int row)
{
    int count = 0;
    int available;
    int pos;
    solve_ctx_t next;

    if (row == ctx->n)
        return (1);
    available = ((1 << ctx->n) - 1) & ~(ctx->cols | ctx->diag1 | ctx->diag2);
    while (available) {
        pos = available & (-available);
        available -= pos;
        next.n = ctx->n;
        next.cols = ctx->cols | pos;
        next.diag1 = (ctx->diag1 | pos) << 1;
        next.diag2 = (ctx->diag2 | pos) >> 1;
        count += solve(&next, row + 1);
    }
    return (count);
}

int total_n_queens(int n)
{
    solve_ctx_t ctx;

    ctx.n = n;
    ctx.cols = 0;
    ctx.diag1 = 0;
    ctx.diag2 = 0;
    return (solve(&ctx, 0));
}
