/*
** KORO PROJECT, 2026
** minilibC
** File description:
** Tests of memset, memcpy, mempcpy, memmove, bzero and memfrob
*/

#include <string.h>
#include <strings.h>
#include "tests.h"

static void test_memset(void)
{
    void *(*my_memset)(void *, int, size_t) = load("memset");
    char mine[32];
    char ref[32];

    for (size_t n = 0; n <= sizeof(mine); n += 4) {
        memset(mine, 'x', sizeof(mine));
        memset(ref, 'x', sizeof(ref));
        CHECK("memset", my_memset(mine, 0x1AB, n) == mine);
        memset(ref, 0x1AB, n);
        CHECK("memset", memcmp(mine, ref, sizeof(ref)) == 0);
    }
}

static void test_memcpy(void)
{
    void *(*my_memcpy)(void *, const void *, size_t) = load("memcpy");
    void *(*my_mempcpy)(void *, const void *, size_t) = load("mempcpy");
    char src[] = "hello\0world";
    char dst[16] = {0};

    CHECK("memcpy", my_memcpy(dst, src, sizeof(src)) == dst);
    CHECK("memcpy", memcmp(dst, src, sizeof(src)) == 0);
    CHECK("memcpy", my_memcpy(dst, "zz", 0) == dst && dst[0] == 'h');
    CHECK("mempcpy", my_mempcpy(dst, "abc", 3) == dst + 3);
    CHECK("mempcpy", memcmp(dst, "abclo", 5) == 0);
}

static void test_memmove(void)
{
    void *(*my_memmove)(void *, const void *, size_t) = load("memmove");
    char mine[] = "0123456789abcdef";
    char ref[] = "0123456789abcdef";

    CHECK("memmove", my_memmove(mine + 2, mine, 10) == mine + 2);
    memmove(ref + 2, ref, 10);
    CHECK("memmove", strcmp(mine, ref) == 0);
    CHECK("memmove", my_memmove(mine, mine + 3, 10) == mine);
    memmove(ref, ref + 3, 10);
    CHECK("memmove", strcmp(mine, ref) == 0);
    CHECK("memmove", my_memmove(mine, mine, 0) == mine);
    CHECK("memmove", strcmp(mine, ref) == 0);
}

static void test_bzero_memfrob(void)
{
    void (*my_bzero)(void *, size_t) = load("bzero");
    void (*my_explicit_bzero)(void *, size_t) = load("explicit_bzero");
    void *(*my_memfrob)(void *, size_t) = load("memfrob");
    char mine[] = "secret data";
    char ref[] = "secret data";

    CHECK("memfrob", my_memfrob(mine, sizeof(mine)) == mine);
    memfrob(ref, sizeof(ref));
    CHECK("memfrob", memcmp(mine, ref, sizeof(ref)) == 0);
    my_memfrob(mine, sizeof(mine));
    CHECK("memfrob", strcmp(mine, "secret data") == 0);
    my_bzero(mine, 6);
    CHECK("bzero", memcmp(mine, "\0\0\0\0\0\0 data", sizeof(mine)) == 0);
    my_explicit_bzero(mine, sizeof(mine));
    CHECK("explicit_bzero", memcmp(mine, "\0\0\0\0\0\0\0\0\0\0\0", 12) == 0);
}

void test_string_memory(void)
{
    test_memset();
    test_memcpy();
    test_memmove();
    test_bzero_memfrob();
}
