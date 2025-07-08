/*
** KORO PROJECT, 2025
** LeetCode 295  Find Median from Data Stream
** File description:
*/

#ifndef FIND_MEDIAN_FROM_DATA_STREAM_H_
    #define FIND_MEDIAN_FROM_DATA_STREAM_H_

typedef struct median_finder_s {
    int *low;
    int low_size;
    int *high;
    int high_size;
    int capacity;
} median_finder_t;

median_finder_t *median_finder_create(void);
void median_finder_free(median_finder_t *mf);
void median_finder_add_num(median_finder_t *mf, int num);
double median_finder_find_median(median_finder_t const *mf);

/* Internal minheap helpers shared between
** find_median_from_data_stream.c and its _ops.c counterpart, not part
** of the public API. "low" is a maxheap implemented by negating
** values pushed to / popped from this same minheap. */
void push(int *heap, int *size, int val);
int pop(int *heap, int *size);

#endif /* !FIND_MEDIAN_FROM_DATA_STREAM_H_ */
