/*
** KORO PROJECT, 2025
** LeetCode 295  Find Median from Data Stream
** File description:
*/

#include "find_median_from_data_stream.h"

static void sift_down(int *heap, int size, int i)
{
    int smallest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;
    int tmp;

    if (left < size && heap[left] < heap[smallest])
        smallest = left;
    if (right < size && heap[right] < heap[smallest])
        smallest = right;
    if (smallest != i) {
        tmp = heap[i];
        heap[i] = heap[smallest];
        heap[smallest] = tmp;
        sift_down(heap, size, smallest);
    }
}

static void sift_up(int *heap, int i)
{
    int parent;
    int tmp;

    while (i > 0) {
        parent = (i - 1) / 2;
        if (heap[parent] <= heap[i])
            break;
        tmp = heap[parent];
        heap[parent] = heap[i];
        heap[i] = tmp;
        i = parent;
    }
}

void push(int *heap, int *size, int val)
{
    heap[*size] = val;
    sift_up(heap, *size);
    (*size)++;
}

int pop(int *heap, int *size)
{
    int top = heap[0];

    (*size)--;
    heap[0] = heap[*size];
    sift_down(heap, *size, 0);
    return (top);
}
