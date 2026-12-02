/*
** KORO PROJECT, 2026
** minilibC
** File description:
** Tests of strtol, strtoll, strtoul and strtoull
*/

#include <errno.h>
#include <stdlib.h>
#include "tests.h"

typedef long (*strto_t)(const char *, char **, int);

/* No "0b" input: glibc 2.38+ maps strtol to its C23 variant for code
** built with _GNU_SOURCE, while the exported strtol keeps C17 rules. */
static const char *const NUMBERS[] = {
    "", "   ", "42", "  -42xyz", "+17", "0x1F", "0X", "0xg", "0777", "z",
    "-", "+-1", "9223372036854775807", "9223372036854775808",
    "-9223372036854775808", "-9223372036854775809",
    "18446744073709551615", "18446744073709551616", "-1", "zz",
    " \t\n\v\f\r12", "1010", "99999999999999999999999", "-0x7fffFFFF",
    "Az@", "1`"
};

static const int BASES[] = {0, 2, 8, 10, 16, 36, 1, 37, -1};

static long ref_strtoul(const char *nptr, char **endptr, int base)
{
    return (long)strtoul(nptr, endptr, base);
}

/* Compares the value, the end pointer and errno for every base. */
static void compare(const char *name, strto_t ref, const char *s)
{
    strto_t mine = load(name);
    char *ends[2];
    long values[2];
    int errnos[2];

    for (size_t b = 0; b < ARRAY_LEN(BASES); b++) {
        ends[0] = NULL;
        ends[1] = NULL;
        errno = 0;
        values[0] = mine(s, &ends[0], BASES[b]);
        errnos[0] = errno;
        errno = 0;
        values[1] = ref(s, &ends[1], BASES[b]);
        errnos[1] = errno;
        CHECK(name, values[0] == values[1]);
        CHECK(name, ends[0] == ends[1]);
        CHECK(name, errnos[0] == errnos[1]);
    }
}

void test_stdlib_strto(void)
{
    strto_t my_strtol = load("strtol");

    for (size_t i = 0; i < ARRAY_LEN(NUMBERS); i++) {
        compare("strtol", strtol, NUMBERS[i]);
        compare("strtoll", strtol, NUMBERS[i]);
        compare("strtoul", ref_strtoul, NUMBERS[i]);
        compare("strtoull", ref_strtoul, NUMBERS[i]);
    }
    CHECK("strtol", my_strtol("12", NULL, 10) == 12);
}
