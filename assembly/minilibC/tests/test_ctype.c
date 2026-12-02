/*
** KORO PROJECT, 2026
** minilibC
** File description:
** Tests of the ctype.h functions over every byte and EOF
*/

#include <ctype.h>
#include "tests.h"

typedef int (*ctype_function_t)(int);

typedef struct ctype_case_s {
    const char *name;
    ctype_function_t ref;
} ctype_case_t;

static const ctype_case_t PREDICATES[] = {
    {"isalnum", isalnum}, {"isalpha", isalpha}, {"isascii", isascii},
    {"isblank", isblank}, {"iscntrl", iscntrl}, {"isdigit", isdigit},
    {"isgraph", isgraph}, {"islower", islower}, {"isprint", isprint},
    {"ispunct", ispunct}, {"isspace", isspace}, {"isupper", isupper},
    {"isxdigit", isxdigit}
};

static const ctype_case_t CONVERSIONS[] = {
    {"tolower", tolower}, {"toupper", toupper}, {"toascii", toascii}
};

/* Predicates only promise a non-zero value, conversions an exact one. */
static void run_cases(const ctype_case_t *cases, size_t count, int exact)
{
    ctype_function_t mine;
    int got;
    int want;

    for (size_t i = 0; i < count; i++) {
        mine = load(cases[i].name);
        for (int c = -1; c < 256; c++) {
            got = mine(c);
            want = cases[i].ref(c);
            CHECK(cases[i].name, exact ? got == want : !got == !want);
        }
    }
}

void test_ctype(void)
{
    run_cases(PREDICATES, ARRAY_LEN(PREDICATES), 0);
    run_cases(CONVERSIONS, ARRAY_LEN(CONVERSIONS), 1);
}
