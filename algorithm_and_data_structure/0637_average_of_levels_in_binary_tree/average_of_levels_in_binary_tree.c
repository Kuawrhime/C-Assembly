/*
** KORO PROJECT, 2025
** LeetCode 637  Average of Levels in Binary Tree
** File description:
*/

#include <stdlib.h>
#include "average_of_levels_in_binary_tree.h"

typedef struct level_queue_s {
    tree_node_t **queue;
    int head;
    int tail;
} level_queue_t;

static double sum_level(level_queue_t *q, int level_size)
{
    double sum = 0;
    tree_node_t *node;
    int i;

    for (i = 0; i < level_size; i++) {
        node = q->queue[q->head++];
        sum += node->val;
        if (node->left != NULL)
            q->queue[q->tail++] = node->left;
        if (node->right != NULL)
            q->queue[q->tail++] = node->right;
    }
    return (sum);
}

double *average_of_levels(tree_node_t *root, int *return_size)
{
    level_queue_t q;
    tree_node_t *queue_arr[10000];
    double *res = malloc(sizeof(double) * 10000);
    int count = 0;
    int level_size;

    q.queue = queue_arr;
    q.head = 0;
    q.tail = 0;
    q.queue[q.tail++] = root;
    while (q.head < q.tail) {
        level_size = q.tail - q.head;
        res[count++] = sum_level(&q, level_size) / level_size;
    }
    *return_size = count;
    return (res);
}
