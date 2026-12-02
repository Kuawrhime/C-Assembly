/*
** KORO PROJECT, 2026
** minilibC
** File description:
** Shared helpers of the unit tests
*/

#ifndef TESTS_H_
    #define TESTS_H_

    #include <stddef.h>

    #define LIBRARY_PATH "./libasm.so"
    #define CHECK(name, cond) check((cond), (name), #cond, __LINE__)
    #define ARRAY_LEN(array) (sizeof(array) / sizeof(*(array)))

void *load(const char *name);
void check(int ok, const char *name, const char *expr, int line);
int check_failures(void);
ptrdiff_t offset(const void *pointer, const void *base);

void test_string_memory(void);
void test_string_compare(void);
void test_string_search(void);
void test_string_find(void);
void test_string_copy(void);
void test_string_misc(void);
void test_string_bonus(void);
void test_ctype(void);
void test_stdlib(void);
void test_stdlib_strto(void);
void test_unistd_io(void);
void test_unistd_process(void);

#endif /* !TESTS_H_ */
