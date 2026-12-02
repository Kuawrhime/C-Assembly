/*
** KORO PROJECT, 2026
** minilibC
** File description:
** Loads the library under test and records failed checks
*/

#include <dlfcn.h>
#include <stdio.h>
#include <stdlib.h>
#include "tests.h"

static int *failure_counter(void)
{
    static int failures = 0;

    return &failures;
}

/* RTLD_LOCAL keeps our symbols out of the global scope: the test binary
** itself keeps calling the real glibc, which serves as the reference. */
void *load(const char *name)
{
    static void *handle = NULL;
    void *symbol;

    if (handle == NULL)
        handle = dlopen(LIBRARY_PATH, RTLD_NOW | RTLD_LOCAL);
    if (handle == NULL) {
        fprintf(stderr, "dlopen: %s\n", dlerror());
        exit(1);
    }
    symbol = dlsym(handle, name);
    if (symbol == NULL) {
        fprintf(stderr, "missing symbol: %s\n", name);
        exit(1);
    }
    return symbol;
}

void check(int ok, const char *name, const char *expr, int line)
{
    if (ok)
        return;
    (*failure_counter())++;
    printf("FAIL %s: %s (line %d)\n", name, expr, line);
}

int check_failures(void)
{
    return *failure_counter();
}

/* Offset of a returned pointer, or -1 for NULL, to compare results
** computed on two different buffers. */
ptrdiff_t offset(const void *pointer, const void *base)
{
    if (pointer == NULL)
        return -1;
    return (const char *)pointer - (const char *)base;
}
