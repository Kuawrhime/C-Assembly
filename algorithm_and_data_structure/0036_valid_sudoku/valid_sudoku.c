/*
** KORO PROJECT, 2025
** LeetCode 36  Valid Sudoku
** File description:
*/

#include "valid_sudoku.h"

typedef struct sudoku_ctx_s {
    int (*rows)[9];
    int (*cols)[9];
    int (*boxes)[9];
} sudoku_ctx_t;

static int process_cell(sudoku_ctx_t *ctx, char board[9][9], int r, int c)
{
    int digit;
    int box;

    if (board[r][c] == '.')
        return (1);
    digit = board[r][c] - '1';
    box = (r / 3) * 3 + c / 3;
    if (ctx->rows[r][digit] || ctx->cols[c][digit] || ctx->boxes[box][digit])
        return (0);
    ctx->rows[r][digit] = 1;
    ctx->cols[c][digit] = 1;
    ctx->boxes[box][digit] = 1;
    return (1);
}

int is_valid_sudoku(char board[9][9])
{
    int rows[9][9] = {{0}};
    int cols[9][9] = {{0}};
    int boxes[9][9] = {{0}};
    sudoku_ctx_t ctx = {rows, cols, boxes};
    int r;
    int c;

    for (r = 0; r < 9; r++) {
        for (c = 0; c < 9; c++) {
            if (!process_cell(&ctx, board, r, c))
                return (0);
        }
    }
    return (1);
}
