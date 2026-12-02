/*
** KORO PROJECT, 2026
** minilibC
** File description:
** Runs every test suite against the real glibc
*/

#include <stdio.h>
#include "tests.h"

int main(void)
{
    test_string_memory();
    test_string_compare();
    test_string_search();
    test_string_find();
    test_string_copy();
    test_string_misc();
    test_string_bonus();
    test_ctype();
    test_stdlib();
    test_stdlib_strto();
    test_unistd_io();
    test_unistd_process();
    if (check_failures() != 0) {
        printf("%d check(s) failed\n", check_failures());
        return 1;
    }
    printf("All checks passed\n");
    return 0;
}
