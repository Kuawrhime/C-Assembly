/*
** KORO PROJECT, 2026
** minilibC
** File description:
** Tests of memccpy, the tokenizers and the duplication functions
*/

#include <stdlib.h>
#include <string.h>
#include "tests.h"

static void test_memccpy(void)
{
    void *(*mine)(void *, const void *, int, size_t) = load("memccpy");
    const char *src = "copy until : here";
    char dst_mine[24];
    char dst_ref[24];

    for (size_t n = 0; n < 18; n++) {
        memset(dst_mine, '#', sizeof(dst_mine));
        memset(dst_ref, '#', sizeof(dst_ref));
        CHECK("memccpy", offset(mine(dst_mine, src, ':', n), dst_mine)
            == offset(memccpy(dst_ref, src, ':', n), dst_ref));
        CHECK("memccpy", memcmp(dst_mine, dst_ref, sizeof(dst_ref)) == 0);
    }
}

static void test_strtok(void)
{
    char *(*my_strtok)(char *, const char *) = load("strtok");
    char mine[] = ",,a,b;;c,,";
    char ref[] = ",,a,b;;c,,";
    char *got = my_strtok(mine, ",;");
    char *want = strtok(ref, ",;");

    for (int i = 0; i < 5; i++) {
        CHECK("strtok", offset(got, mine) == offset(want, ref));
        got = my_strtok(NULL, ",;");
        want = strtok(NULL, ",;");
    }
    CHECK("strtok", memcmp(mine, ref, sizeof(ref)) == 0);
    CHECK("strtok", my_strtok(mine + sizeof(mine) - 1, ",") == NULL);
}

static void test_strtok_r_strsep(void)
{
    char *(*my_strtok_r)(char *, const char *, char **) = load("strtok_r");
    char *(*my_strsep)(char **, const char *) = load("strsep");
    char mine[] = "  one two  three ";
    char ref[] = "  one two  three ";
    char *state[2] = {NULL, NULL};
    char *cursor[2] = {mine, ref};

    CHECK("strtok_r", offset(my_strtok_r(mine, " ", &state[0]), mine)
        == offset(strtok_r(ref, " ", &state[1]), ref));
    for (int i = 0; i < 4; i++)
        CHECK("strtok_r", offset(my_strtok_r(NULL, " ", &state[0]), mine)
            == offset(strtok_r(NULL, " ", &state[1]), ref));
    memcpy(mine, "a,b,,c", 7);
    memcpy(ref, "a,b,,c", 7);
    for (int i = 0; i < 6; i++) {
        CHECK("strsep", offset(my_strsep(&cursor[0], ","), mine)
            == offset(strsep(&cursor[1], ","), ref));
        CHECK("strsep", offset(cursor[0], mine) == offset(cursor[1], ref));
    }
    CHECK("strsep", memcmp(mine, ref, sizeof(ref)) == 0);
}

static void test_dup(void)
{
    char *(*my_strdup)(const char *) = load("strdup");
    char *(*my_strndup)(const char *, size_t) = load("strndup");
    char *copy = my_strdup("duplicate me");

    CHECK("strdup", copy != NULL && strcmp(copy, "duplicate me") == 0);
    free(copy);
    copy = my_strdup("");
    CHECK("strdup", copy != NULL && copy[0] == '\0');
    free(copy);
    for (size_t n = 0; n < 6; n++) {
        copy = my_strndup("abc", n);
        CHECK("strndup", copy != NULL && strlen(copy) == strnlen("abc", n));
        CHECK("strndup", copy != NULL && strncmp(copy, "abc", n) == 0);
        free(copy);
    }
}

void test_string_misc(void)
{
    test_memccpy();
    test_strtok();
    test_strtok_r_strsep();
    test_dup();
}
