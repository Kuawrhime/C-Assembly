/*
** KORO PROJECT, 2025
** LeetCode 103  Binary Tree Zigzag Level Order Traversal
** File description:
*/

#include <stdlib.h>
#include "binary_tree_zigzag_level_order_traversal.h"

typedef struct queue_ctx_s {
    tree_node_t **queue;
    int head;
    int tail;
} queue_ctx_t;

static void process_level(queue_ctx_t *q, int *level_vals, int level_size,
    int left_to_right)
{
    int i;
    tree_node_t *node;
    int idx;

    for (i = 0; i < level_size; i++) {
        node = q->queue[q->head++];
        idx = left_to_right ? i : level_size - 1 - i;
        level_vals[idx] = node->val;
        if (node->left != NULL)
            q->queue[q->tail++] = node->left;
        if (node->right != NULL)
            q->queue[q->tail++] = node->right;
    }
}

int **zigzag_level_order(tree_node_t *root, int *return_size,
    int **return_col_sizes)
{
    tree_node_t *queue[2000];
    queue_ctx_t q = {queue, 0, 0};
    int **res = malloc(sizeof(int *) * 2000);
    int *col_sizes = malloc(sizeof(int) * 2000);
    int count = 0;
    int left_to_right = 1;

    if (root != NULL)
        queue[q.tail++] = root;
    while (q.head < q.tail) {
        col_sizes[count] = q.tail - q.head;
        res[count] = malloc(sizeof(int) * col_sizes[count]);
        process_level(&q, res[count], col_sizes[count], left_to_right);
        count++;
        left_to_right = !left_to_right;
    }
    *return_size = count;
    *return_col_sizes = col_sizes;
    return (res);
}
