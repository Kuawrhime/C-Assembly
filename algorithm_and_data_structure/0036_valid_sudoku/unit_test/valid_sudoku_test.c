#include <criterion/criterion.h>
#include "../valid_sudoku.h"

Test(valid_sudoku, valid_board)
{
    char board[9][9] = {
        {'5', '3', '.', '.', '7', '.', '.', '.', '.'},
        {'6', '.', '.', '1', '9', '5', '.', '.', '.'},
        {'.', '9', '8', '.', '.', '.', '.', '6', '.'},
        {'8', '.', '.', '.', '6', '.', '.', '.', '3'},
        {'4', '.', '.', '8', '.', '3', '.', '.', '1'},
        {'7', '.', '.', '.', '2', '.', '.', '.', '6'},
        {'.', '6', '.', '.', '.', '.', '2', '8', '.'},
        {'.', '.', '.', '4', '1', '9', '.', '.', '5'},
        {'.', '.', '.', '.', '8', '.', '.', '7', '9'},
    };

    cr_assert_eq(is_valid_sudoku(board), 1);
}

Test(valid_sudoku, empty_board)
{
    char board[9][9];

    for (int r = 0; r < 9; r++)
        for (int c = 0; c < 9; c++)
            board[r][c] = '.';
    cr_assert_eq(is_valid_sudoku(board), 1);
}

Test(valid_sudoku, duplicate_in_row)
{
    char board[9][9];

    for (int r = 0; r < 9; r++)
        for (int c = 0; c < 9; c++)
            board[r][c] = '.';
    board[0][0] = '1';
    board[0][1] = '1';
    cr_assert_eq(is_valid_sudoku(board), 0);
}
