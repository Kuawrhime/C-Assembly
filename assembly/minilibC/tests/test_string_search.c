/*
** KORO PROJECT, 2026
** minilibC
** File description:
** Tests of the length and single character search functions
*/

#include <string.h>
#include <strings.h>
#include "tests.h"

static const char *const STRINGS[] = {
    "", "a", "hello world", "aaa", "\x80\xff high", "tab\there"
};

/* 0x161 and -1 check that c is converted to a char first. */
static const int CHARS[] = {'a', 'o', 'l', 'h', '\0', 0x80, 0xFF, 0x161, -1};

static void test_lengths(void)
{
    size_t (*my_strlen)(const char *) = load("strlen");
    size_t (*my_strnlen)(const char *, size_t) = load("strnlen");
    const char *s;

    for (size_t i = 0; i < ARRAY_LEN(STRINGS); i++) {
        s = STRINGS[i];
        CHECK("strlen", my_strlen(s) == strlen(s));
        for (size_t n = 0; n < 14; n++)
            CHECK("strnlen", my_strnlen(s, n) == strnlen(s, n));
    }
}

static void test_chr(const char *name, char *(*ref)(const char *, int))
{
    char *(*mine)(const char *, int) = load(name);
    const char *s;
    int c;

    for (size_t i = 0; i < ARRAY_LEN(STRINGS); i++) {
        for (size_t j = 0; j < ARRAY_LEN(CHARS); j++) {
            s = STRINGS[i];
            c = CHARS[j];
            CHECK(name, mine(s, c) == ref(s, c));
        }
    }
}

static void test_memchr(void)
{
    void *(*my_memchr)(const void *, int, size_t) = load("memchr");
    void *(*my_memrchr)(const void *, int, size_t) = load("memrchr");
    void *(*my_rawmemchr)(const void *, int) = load("rawmemchr");
    const char *s = "abcabc\x80";

    for (size_t n = 0; n <= 8; n++) {
        CHECK("memchr", my_memchr(s, 'c', n) == memchr(s, 'c', n));
        CHECK("memchr", my_memchr(s, 0x180, n) == memchr(s, 0x180, n));
        CHECK("memrchr", my_memrchr(s, 'b', n) == memrchr(s, 'b', n));
        CHECK("memrchr", my_memrchr(s, 'z', n) == memrchr(s, 'z', n));
    }
    CHECK("rawmemchr", my_rawmemchr(s, 'c') == rawmemchr(s, 'c'));
    CHECK("rawmemchr", my_rawmemchr(s, '\0') == rawmemchr(s, '\0'));
}

void test_string_search(void)
{
    test_lengths();
    test_chr("strchr", strchr);
    test_chr("index", index);
    test_chr("strrchr", strrchr);
    test_chr("rindex", rindex);
    test_chr("strchrnul", strchrnul);
    test_memchr();
}
