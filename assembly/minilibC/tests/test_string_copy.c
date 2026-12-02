/*
** KORO PROJECT, 2026
** minilibC
** File description:
** Tests of the string copy and concatenation functions
*/

#include <string.h>
#include "tests.h"

#define BUFFER_SIZE 32

static const char *const SOURCES[] = {"", "a", "hello", "exactly-ten"};

/* Both buffers hold "dst" followed by a '#' sentinel up to the end, so
** any byte written past the expected area makes them differ. */
static void fill(char *mine, char *ref)
{
    memset(mine, '#', BUFFER_SIZE);
    memset(ref, '#', BUFFER_SIZE);
    memcpy(mine, "dst", 4);
    memcpy(ref, "dst", 4);
}

static void test_copy(const char *name,
    char *(*ref_fn)(char *, const char *))
{
    char *(*mine_fn)(char *, const char *) = load(name);
    char mine[BUFFER_SIZE];
    char ref[BUFFER_SIZE];
    const char *src;

    for (size_t i = 0; i < ARRAY_LEN(SOURCES); i++) {
        src = SOURCES[i];
        fill(mine, ref);
        CHECK(name, offset(mine_fn(mine, src), mine)
            == offset(ref_fn(ref, src), ref));
        CHECK(name, memcmp(mine, ref, BUFFER_SIZE) == 0);
    }
}

static void test_ncopy(const char *name,
    char *(*ref_fn)(char *, const char *, size_t))
{
    char *(*mine_fn)(char *, const char *, size_t) = load(name);
    char mine[BUFFER_SIZE];
    char ref[BUFFER_SIZE];
    const char *src;

    for (size_t i = 0; i < ARRAY_LEN(SOURCES); i++) {
        for (size_t n = 0; n < 14; n++) {
            src = SOURCES[i];
            fill(mine, ref);
            CHECK(name, offset(mine_fn(mine, src, n), mine)
                == offset(ref_fn(ref, src, n), ref));
            CHECK(name, memcmp(mine, ref, BUFFER_SIZE) == 0);
        }
    }
}

static void test_lcopy(const char *name,
    size_t (*ref_fn)(char *, const char *, size_t))
{
    size_t (*mine_fn)(char *, const char *, size_t) = load(name);
    char mine[BUFFER_SIZE];
    char ref[BUFFER_SIZE];
    const char *src;

    for (size_t i = 0; i < ARRAY_LEN(SOURCES); i++) {
        for (size_t n = 0; n < 18; n++) {
            src = SOURCES[i];
            fill(mine, ref);
            CHECK(name, mine_fn(mine, src, n) == ref_fn(ref, src, n));
            CHECK(name, memcmp(mine, ref, BUFFER_SIZE) == 0);
        }
    }
}

void test_string_copy(void)
{
    test_copy("strcpy", strcpy);
    test_copy("stpcpy", stpcpy);
    test_copy("strcat", strcat);
    test_ncopy("strncpy", strncpy);
    test_ncopy("stpncpy", stpncpy);
    test_ncopy("strncat", strncat);
    test_lcopy("strlcpy", strlcpy);
    test_lcopy("strlcat", strlcat);
}
