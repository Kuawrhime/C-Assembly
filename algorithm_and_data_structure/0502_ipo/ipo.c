/*
** KORO PROJECT, 2025
** LeetCode 502  IPO
** File description:
*/

#include <stdlib.h>
#include "ipo.h"

typedef struct project_s {
    int capital;
    int profit;
} project_t;

static int cmp_capital(void const *a, void const *b)
{
    return (((project_t const *)a)->capital -
        ((project_t const *)b)->capital);
}

static void sift_down_max(int *heap, int size, int i)
{
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;
    int tmp;

    if (left < size && heap[left] > heap[largest])
        largest = left;
    if (right < size && heap[right] > heap[largest])
        largest = right;
    if (largest != i) {
        tmp = heap[i];
        heap[i] = heap[largest];
        heap[largest] = tmp;
        sift_down_max(heap, size, largest);
    }
}

static void sift_up_max(int *heap, int i)
{
    int parent;
    int tmp;

    while (i > 0) {
        parent = (i - 1) / 2;
        if (heap[parent] >= heap[i])
            break;
        tmp = heap[parent];
        heap[parent] = heap[i];
        heap[i] = tmp;
        i = parent;
    }
}

static project_t *build_sorted_projects(ipo_args_t const *args)
{
    project_t *projects = malloc(sizeof(project_t) * args->projects_size);
    int i;

    for (i = 0; i < args->projects_size; i++) {
        projects[i].capital = args->capital[i];
        projects[i].profit = args->profits[i];
    }
    qsort(projects, args->projects_size, sizeof(project_t), cmp_capital);
    return (projects);
}

typedef struct ipo_state_s {
    project_t *projects;
    int *heap;
    int heap_size;
    int idx;
    int w;
} ipo_state_t;

static void run_rounds(ipo_state_t *st, ipo_args_t const *args)
{
    int round;

    for (round = 0; round < args->k; round++) {
        while (st->idx < args->projects_size &&
            st->projects[st->idx].capital <= st->w) {
            st->heap[st->heap_size] = st->projects[st->idx].profit;
            sift_up_max(st->heap, st->heap_size);
            st->heap_size++;
            st->idx++;
        }
        if (st->heap_size == 0)
            break;
        st->w += st->heap[0];
        st->heap_size--;
        st->heap[0] = st->heap[st->heap_size];
        sift_down_max(st->heap, st->heap_size, 0);
    }
}

int find_maximized_capital(ipo_args_t const *args)
{
    ipo_state_t st;

    st.projects = build_sorted_projects(args);
    st.heap = malloc(sizeof(int) * args->projects_size);
    st.heap_size = 0;
    st.idx = 0;
    st.w = args->w;
    run_rounds(&st, args);
    free(st.projects);
    free(st.heap);
    return (st.w);
}
