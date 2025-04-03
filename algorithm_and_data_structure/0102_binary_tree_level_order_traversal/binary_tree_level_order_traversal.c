/*
** KORO PROJECT, 2025
** LeetCode 102  Binary Tree Level Order Traversal
** File description:
*/

#include <stdlib.h>
#include "binary_tree_level_order_traversal.h"

typedef struct queue_ctx_s {
    tree_node_t **queue;
    int head;
    int tail;
} queue_ctx_t;

static void process_level(queue_ctx_t *q, int *level_vals, int level_size)
{
    int i;
    tree_node_t *node;

    for (i = 0; i < level_size; i++) {
        node = q->queue[q->head++];
        level_vals[i] = node->val;
        if (node->left != NULL)
            q->queue[q->tail++] = node->left;
        if (node->right != NULL)
            q->queue[q->tail++] = node->right;
    }
}

int **level_order(tree_node_t *root, int *return_size,
    int **return_col_sizes)
{
    tree_node_t *queue[2000];
    queue_ctx_t q = {queue, 0, 0};
    int **res = malloc(sizeof(int *) * 2000);
    int *col_sizes = malloc(sizeof(int) * 2000);
    int count = 0;
    int level_size;

    if (root != NULL)
        queue[q.tail++] = root;
    while (q.head < q.tail) {
        level_size = q.tail - q.head;
        res[count] = malloc(sizeof(int) * level_size);
        process_level(&q, res[count], level_size);
        col_sizes[count] = level_size;
        count++;
    }
    *return_size = count;
    *return_col_sizes = col_sizes;
    return (res);
}
