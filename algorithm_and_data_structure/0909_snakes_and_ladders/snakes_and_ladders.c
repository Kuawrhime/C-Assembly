/*
** KORO PROJECT, 2025
** LeetCode 909  Snakes and Ladders
** File description:
*/

#include <stdlib.h>
#include <string.h>
#include "snakes_and_ladders.h"

static void cell_to_rc(int n, int cell, int *r, int *c)
{
    int row_from_bottom = (cell - 1) / n;
    int col_in_row = (cell - 1) % n;

    *r = n - 1 - row_from_bottom;
    if (row_from_bottom % 2 == 1)
        *c = n - 1 - col_in_row;
    else
        *c = col_in_row;
}

typedef struct bfs_state_s {
    int *dist;
    int *queue;
    int tail;
    int target;
} bfs_state_t;

static void try_moves(bfs_state_t *st, int **board, int n, int cur)
{
    int next;
    int r;
    int c;
    int dest;
    int i;

    for (i = 1; i <= 6 && cur + i <= st->target; i++) {
        next = cur + i;
        cell_to_rc(n, next, &r, &c);
        dest = board[r][c] == -1 ? next : board[r][c];
        if (st->dist[dest] == -1) {
            st->dist[dest] = st->dist[cur] + 1;
            st->queue[st->tail++] = dest;
        }
    }
}

int snakes_and_ladders(int **board, int n)
{
    int target = n * n;
    bfs_state_t st;
    int head = 0;
    int cur;

    st.dist = malloc(sizeof(int) * (target + 1));
    st.queue = malloc(sizeof(int) * (target + 1));
    st.tail = 0;
    st.target = target;
    memset(st.dist, -1, sizeof(int) * (target + 1));
    st.dist[1] = 0;
    st.queue[st.tail++] = 1;
    while (head < st.tail) {
        cur = st.queue[head++];
        if (cur == target)
            return (st.dist[cur]);
        try_moves(&st, board, n, cur);
    }
    return (-1);
}
