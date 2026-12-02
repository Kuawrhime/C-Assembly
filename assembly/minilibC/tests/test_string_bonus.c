/*
** KORO PROJECT, 2026
** minilibC
** File description:
** Tests of strfry and the ffs family
*/

#include <string.h>
#include <strings.h>
#include "tests.h"

static int same_letters(const char *a, const char *b)
{
    int count[256] = {0};

    for (; *a != '\0'; a++)
        count[(unsigned char)*a]++;
    for (; *b != '\0'; b++)
        count[(unsigned char)*b]--;
    for (int i = 0; i < 256; i++)
        if (count[i] != 0)
            return 0;
    return 1;
}

static void test_strfry(void)
{
    char *(*my_strfry)(char *) = load("strfry");
    const char *original = "the quick brown fox";
    char text[] = "the quick brown fox";
    char empty[] = "";
    int changed = 0;

    for (int i = 0; i < 20; i++) {
        CHECK("strfry", my_strfry(text) == text);
        CHECK("strfry", same_letters(text, original));
        changed |= strcmp(text, original) != 0;
    }
    CHECK("strfry", changed);
    CHECK("strfry", my_strfry(empty) == empty && empty[0] == '\0');
}

static void test_ffs(void)
{
    int (*my_ffs)(int) = load("ffs");
    int (*my_ffsl)(long) = load("ffsl");
    int (*my_ffsll)(long long) = load("ffsll");
    int value;
    long lvalue;

    CHECK("ffs", my_ffs(0) == 0 && my_ffsl(0) == 0 && my_ffsll(0) == 0);
    for (int bit = 0; bit < 64; bit++) {
        value = (int)((1U << (bit % 32)) | 0x80000000U);
        lvalue = (long)(1UL << bit);
        CHECK("ffs", my_ffs(value) == ffs(value));
        CHECK("ffsl", my_ffsl(lvalue) == ffsl(lvalue));
        CHECK("ffsll", my_ffsll(lvalue) == ffsll(lvalue));
    }
}

void test_string_bonus(void)
{
    test_strfry();
    test_ffs();
}
