/*
** KORO PROJECT, 2025
** LeetCode 215  Kth Largest Element in an Array
** File description:
*/

#include <stdlib.h>
#include "kth_largest_element_in_an_array.h"

static void swap(int *a, int *b)
{
    int tmp = *a;

    *a = *b;
    *b = tmp;
}

static void sift_down(int *heap, int size, int i)
{
    int smallest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < size && heap[left] < heap[smallest])
        smallest = left;
    if (right < size && heap[right] < heap[smallest])
        smallest = right;
    if (smallest != i) {
        swap(&heap[i], &heap[smallest]);
        sift_down(heap, size, smallest);
    }
}

static void sift_up(int *heap, int i)
{
    int parent;

    while (i > 0) {
        parent = (i - 1) / 2;
        if (heap[parent] <= heap[i])
            break;
        swap(&heap[parent], &heap[i]);
        i = parent;
    }
}

int find_kth_largest(int const *nums, int nums_size, int k)
{
    int *heap = malloc(sizeof(int) * k);
    int size = 0;
    int result;
    int i;

    for (i = 0; i < nums_size; i++) {
        if (size < k) {
            heap[size] = nums[i];
            sift_up(heap, size);
            size++;
        } else if (nums[i] > heap[0]) {
            heap[0] = nums[i];
            sift_down(heap, size, 0);
        }
    }
    result = heap[0];
    free(heap);
    return (result);
}
