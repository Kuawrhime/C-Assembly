#include <criterion/criterion.h>
#include <stdlib.h>
#include "../rotate_list.h"

static list_node_t *build_list(int const *vals, int n)
{
    list_node_t dummy = {0, NULL};
    list_node_t *tail = &dummy;

    for (int i = 0; i < n; i++) {
        tail->next = malloc(sizeof(list_node_t));
        tail->next->val = vals[i];
        tail->next->next = NULL;
        tail = tail->next;
    }
    return (dummy.next);
}

static void free_list(list_node_t *head)
{
    list_node_t *next;

    while (head != NULL) {
        next = head->next;
        free(head);
        head = next;
    }
}

static int list_eq(list_node_t *head, int const *vals, int n)
{
    for (int i = 0; i < n; i++) {
        if (head == NULL || head->val != vals[i])
            return (0);
        head = head->next;
    }
    return (head == NULL);
}

Test(rotate_list, example1)
{
    int v[] = {1, 2, 3, 4, 5};
    int expected[] = {4, 5, 1, 2, 3};
    list_node_t *head = build_list(v, 5);
    list_node_t *res = rotate_right(head, 2);

    cr_assert(list_eq(res, expected, 5));
    free_list(res);
}

Test(rotate_list, k_greater_than_length)
{
    int v[] = {0, 1, 2};
    int expected[] = {2, 0, 1};
    list_node_t *head = build_list(v, 3);
    list_node_t *res = rotate_right(head, 4);

    cr_assert(list_eq(res, expected, 3));
    free_list(res);
}

Test(rotate_list, empty_list)
{
    cr_assert_null(rotate_right(NULL, 5));
}
