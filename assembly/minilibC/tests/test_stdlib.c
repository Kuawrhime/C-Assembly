/*
** KORO PROJECT, 2026
** minilibC
** File description:
** Tests of atoi, atol, abs, labs, qsort and bsearch
*/

#include <limits.h>
#include <stdlib.h>
#include <string.h>
#include "tests.h"

#define RECORD_COUNT 97

typedef int (*compare_t)(const void *, const void *);

static int compare_ints(const void *a, const void *b)
{
    int x = *(const int *)a;
    int y = *(const int *)b;

    return (x > y) - (x < y);
}

static void test_ato_abs(void)
{
    int (*my_atoi)(const char *) = load("atoi");
    long (*my_atol)(const char *) = load("atol");
    int (*my_abs)(int) = load("abs");
    long (*my_labs)(long) = load("labs");
    const char *inputs[] = {"0", " -12abc", "+2147483647", "2147483648",
        "x", "9223372036854775807", "-9223372036854775808"};

    for (size_t i = 0; i < ARRAY_LEN(inputs); i++) {
        CHECK("atoi", my_atoi(inputs[i]) == atoi(inputs[i]));
        CHECK("atol", my_atol(inputs[i]) == atol(inputs[i]));
    }
    CHECK("abs", my_abs(-5) == 5 && my_abs(7) == 7 && my_abs(0) == 0);
    CHECK("abs", my_abs(INT_MIN + 1) == INT_MAX);
    CHECK("labs", my_labs(LONG_MIN + 1) == LONG_MAX && my_labs(3) == 3);
}

/* Records of 3 ints (12 bytes) keyed by a unique first int, so the
** swap of multi-byte elements is exercised and the order is unique. */
static void test_qsort(void)
{
    void (*my_qsort)(void *, size_t, size_t, compare_t) = load("qsort");
    int records[RECORD_COUNT][3];
    int ints[RECORD_COUNT];
    int ref[RECORD_COUNT];

    for (int i = 0; i < RECORD_COUNT; i++) {
        records[i][0] = (i * 31) % RECORD_COUNT;
        records[i][1] = -records[i][0];
        ints[i] = (i * 7) % 13 - 6;
    }
    my_qsort(records, RECORD_COUNT, sizeof(*records), compare_ints);
    for (int i = 0; i < RECORD_COUNT; i++)
        CHECK("qsort", records[i][0] == i && records[i][1] == -i);
    for (size_t n = 0; n <= RECORD_COUNT; n += 8) {
        memcpy(ref, ints, sizeof(ints));
        my_qsort(ints, n, sizeof(int), compare_ints);
        qsort(ref, n, sizeof(int), compare_ints);
        CHECK("qsort", memcmp(ints, ref, sizeof(ints)) == 0);
    }
}

static void test_bsearch(void)
{
    void *(*mine)(const void *, const void *, size_t, size_t, compare_t) =
        load("bsearch");
    const int sorted[] = {-7, -3, 0, 2, 2, 5, 9, 14, 20};
    int *found;

    for (size_t n = 0; n <= ARRAY_LEN(sorted); n++) {
        for (int key = -10; key <= 22; key++) {
            found = mine(&key, sorted, n, sizeof(int), compare_ints);
            CHECK("bsearch", (found == NULL)
                == (bsearch(&key, sorted, n, sizeof(int), compare_ints)
                == NULL));
            CHECK("bsearch", found == NULL || *found == key);
        }
    }
}

void test_stdlib(void)
{
    test_ato_abs();
    test_qsort();
    test_bsearch();
}
