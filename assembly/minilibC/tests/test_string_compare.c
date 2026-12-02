/*
** KORO PROJECT, 2026
** minilibC
** File description:
** Tests of strcmp, strncmp, strcasecmp, strncasecmp, memcmp and bcmp
*/

#include <string.h>
#include <strings.h>
#include "tests.h"

static const char *const PAIRS[][2] = {
    {"", ""}, {"abc", "abc"}, {"abc", "abd"}, {"abd", "abc"},
    {"abc", "ab"}, {"ab", "abc"}, {"\x80", "a"}, {"a", "\xff"},
    {"Hello", "hELLO"}, {"HELLO", "help"}, {"", "a"}, {"[", "a"},
    {"Z", "a"}, {"abcdefgh", "abcdefgz"}, {"@", "`"}
};

static int sign(int value)
{
    return (value > 0) - (value < 0);
}

static void test_cmp(const char *name,
    int (*ref)(const char *, const char *))
{
    int (*mine)(const char *, const char *) = load(name);
    const char *a;
    const char *b;

    for (size_t i = 0; i < ARRAY_LEN(PAIRS); i++) {
        a = PAIRS[i][0];
        b = PAIRS[i][1];
        CHECK(name, sign(mine(a, b)) == sign(ref(a, b)));
    }
}

static void test_ncmp(const char *name,
    int (*ref)(const char *, const char *, size_t))
{
    int (*mine)(const char *, const char *, size_t) = load(name);
    const char *a;
    const char *b;

    for (size_t i = 0; i < ARRAY_LEN(PAIRS); i++) {
        a = PAIRS[i][0];
        b = PAIRS[i][1];
        for (size_t n = 0; n < 10; n++)
            CHECK(name, sign(mine(a, b, n)) == sign(ref(a, b, n)));
    }
}

static void test_memcmp(const char *name)
{
    int (*mine)(const void *, const void *, size_t) = load(name);
    const unsigned char a[] = {1, 2, 3, 0x80, 5, 0};
    const unsigned char b[] = {1, 2, 3, 0x7F, 5, 1};

    for (size_t n = 0; n <= sizeof(a); n++) {
        CHECK(name, sign(mine(a, b, n)) == sign(memcmp(a, b, n)));
        CHECK(name, sign(mine(b, a, n)) == sign(memcmp(b, a, n)));
        CHECK(name, mine(a, a, n) == 0);
    }
}

void test_string_compare(void)
{
    test_cmp("strcmp", strcmp);
    test_cmp("strcasecmp", strcasecmp);
    test_ncmp("strncmp", strncmp);
    test_ncmp("strncasecmp", strncasecmp);
    test_memcmp("memcmp");
    test_memcmp("bcmp");
}
