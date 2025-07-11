/*
** KORO PROJECT, 2025
** LeetCode 373  Find K Pairs with Smallest Sums
** File description:
*/

#include <stdlib.h>
#include "find_k_pairs_with_smallest_sums.h"

typedef struct pair_entry_s {
    int i;
    int j;
    int sum;
} pair_entry_t;

static void swap(pair_entry_t *a, pair_entry_t *b)
{
    pair_entry_t tmp = *a;

    *a = *b;
    *b = tmp;
}

static void sift_down(pair_entry_t *heap, int size, int i)
{
    int smallest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < size && heap[left].sum < heap[smallest].sum)
        smallest = left;
    if (right < size && heap[right].sum < heap[smallest].sum)
        smallest = right;
    if (smallest != i) {
        swap(&heap[i], &heap[smallest]);
        sift_down(heap, size, smallest);
    }
}

typedef struct heap_ctx_s {
    pair_entry_t *heap;
    int *size;
} heap_ctx_t;

static void push(heap_ctx_t *ctx, int i, int j, int sum)
{
    int idx = (*ctx->size)++;
    int parent;

    ctx->heap[idx].i = i;
    ctx->heap[idx].j = j;
    ctx->heap[idx].sum = sum;
    while (idx > 0) {
        parent = (idx - 1) / 2;
        if (ctx->heap[parent].sum <= ctx->heap[idx].sum)
            break;
        swap(&ctx->heap[parent], &ctx->heap[idx]);
        idx = parent;
    }
}

static int collect_pairs(heap_ctx_t *ctx, find_k_pairs_args_t const *args,
    int **res, int *col_sizes)
{
    pair_entry_t top;
    int count = 0;

    while (count < args->k && *ctx->size > 0) {
        top = ctx->heap[0];
        res[count] = malloc(sizeof(int) * 2);
        res[count][0] = args->nums1[top.i];
        res[count][1] = args->nums2[top.j];
        col_sizes[count] = 2;
        count++;
        (*ctx->size)--;
        ctx->heap[0] = ctx->heap[*ctx->size];
        sift_down(ctx->heap, *ctx->size, 0);
        if (top.j + 1 < args->nums2_size)
            push(ctx, top.i, top.j + 1,
                args->nums1[top.i] + args->nums2[top.j + 1]);
    }
    return (count);
}

int **k_smallest_pairs(find_k_pairs_args_t const *args, int *return_size,
    int **return_col_sizes)
{
    int heap_cap = args->nums1_size < args->k ? args->nums1_size : args->k;
    pair_entry_t *heap = malloc(sizeof(pair_entry_t) * (heap_cap + 1));
    int size = 0;
    int **res = malloc(sizeof(int *) * args->k);
    int *col_sizes = malloc(sizeof(int) * args->k);
    heap_ctx_t ctx;
    int count;
    int i;

    ctx.heap = heap;
    ctx.size = &size;
    for (i = 0; i < heap_cap; i++)
        push(&ctx, i, 0, args->nums1[i] + args->nums2[0]);
    count = collect_pairs(&ctx, args, res, col_sizes);
    free(heap);
    *return_size = count;
    *return_col_sizes = col_sizes;
    return (res);
}
