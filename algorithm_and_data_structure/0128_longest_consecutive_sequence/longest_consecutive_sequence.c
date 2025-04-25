/*
** KORO PROJECT, 2025
** LeetCode 128  Longest Consecutive Sequence
** File description:
*/

#include <stdlib.h>
#include "longest_consecutive_sequence.h"

static unsigned hash_of(int key, int cap)
{
    return (((unsigned)key * 2654435761u) % (unsigned)cap);
}

static int set_contains(int const *keys, char const *used, int cap, int key)
{
    unsigned pos = hash_of(key, cap);

    while (used[pos]) {
        if (keys[pos] == key)
            return (1);
        pos = (pos + 1) % (unsigned)cap;
    }
    return (0);
}

static void set_insert(int *keys, char *used, int cap, int key)
{
    unsigned pos = hash_of(key, cap);

    while (used[pos] && keys[pos] != key)
        pos = (pos + 1) % (unsigned)cap;
    keys[pos] = key;
    used[pos] = 1;
}

static int run_length(int const *keys, char const *used, int cap, int start)
{
    int length = 1;
    int current = start;

    while (set_contains(keys, used, cap, current + 1)) {
        current++;
        length++;
    }
    return (length);
}

typedef struct consec_set_s {
    int *keys;
    char *used;
    int cap;
} consec_set_t;

static void alloc_and_fill_set(int const *nums, int nums_size,
    consec_set_t *set)
{
    int i;

    set->cap = 8;
    while (set->cap < nums_size * 2)
        set->cap *= 2;
    set->keys = malloc(sizeof(int) * set->cap);
    set->used = calloc(set->cap, sizeof(char));
    for (i = 0; i < nums_size; i++)
        set_insert(set->keys, set->used, set->cap, nums[i]);
}

static int scan_longest_runs(int const *nums, int nums_size,
    consec_set_t const *set)
{
    int best = 0;
    int length;
    int i;

    for (i = 0; i < nums_size; i++) {
        if (!set_contains(set->keys, set->used, set->cap, nums[i] - 1)) {
            length = run_length(set->keys, set->used, set->cap, nums[i]);
            if (length > best)
                best = length;
        }
    }
    return (best);
}

int longest_consecutive(int const *nums, int nums_size)
{
    consec_set_t set;
    int best;

    if (nums_size == 0)
        return (0);
    alloc_and_fill_set(nums, nums_size, &set);
    best = scan_longest_runs(nums, nums_size, &set);
    free(set.keys);
    free(set.used);
    return (best);
}
