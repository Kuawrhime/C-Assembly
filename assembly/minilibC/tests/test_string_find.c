/*
** KORO PROJECT, 2026
** minilibC
** File description:
** Tests of strstr, strcasestr, strpbrk, strspn, strcspn and memmem
*/

#include <string.h>
#include "tests.h"

static const char *const PAIRS[][2] = {
    {"", ""}, {"abc", ""}, {"", "a"}, {"hello world", "world"},
    {"hello world", "o w"}, {"aaab", "aab"}, {"abc", "abcd"},
    {"Hello World", "WORLD"}, {"abc", "xyz"}, {"a,b;;c", ",;"},
    {"  \tindent", " \t"}, {"\x80\x81z", "\x81"}
};

static void test_find(void)
{
    char *(*my_strstr)(const char *, const char *) = load("strstr");
    char *(*my_strcasestr)(const char *, const char *) = load("strcasestr");
    char *(*my_strpbrk)(const char *, const char *) = load("strpbrk");
    const char *h;
    const char *n;

    for (size_t i = 0; i < ARRAY_LEN(PAIRS); i++) {
        h = PAIRS[i][0];
        n = PAIRS[i][1];
        CHECK("strstr", my_strstr(h, n) == strstr(h, n));
        CHECK("strcasestr", my_strcasestr(h, n) == strcasestr(h, n));
        CHECK("strpbrk", my_strpbrk(h, n) == strpbrk(h, n));
    }
}

static void test_span(void)
{
    size_t (*my_strspn)(const char *, const char *) = load("strspn");
    size_t (*my_strcspn)(const char *, const char *) = load("strcspn");
    const char *s;
    const char *set;

    for (size_t i = 0; i < ARRAY_LEN(PAIRS); i++) {
        s = PAIRS[i][0];
        set = PAIRS[i][1];
        CHECK("strspn", my_strspn(s, set) == strspn(s, set));
        CHECK("strspn", my_strspn(set, s) == strspn(set, s));
        CHECK("strcspn", my_strcspn(s, set) == strcspn(s, set));
        CHECK("strcspn", my_strcspn(set, s) == strcspn(set, s));
    }
}

static void test_memmem(void)
{
    void *(*mine)(const void *, size_t, const void *, size_t) =
        load("memmem");
    const char hay[] = "ab\0abcab\0c";
    const char *needles[] = {"", "ab", "b\0c", "cab\0c", "x", "ab\0abcab\0cd"};
    const size_t lens[] = {0, 2, 3, 5, 1, 11};
    const char *n;

    for (size_t i = 0; i < ARRAY_LEN(lens); i++) {
        n = needles[i];
        for (size_t h = 0; h <= sizeof(hay); h++)
            CHECK("memmem", mine(hay, h, n, lens[i])
                == memmem(hay, h, n, lens[i]));
    }
}

void test_string_find(void)
{
    test_find();
    test_span();
    test_memmem();
}
