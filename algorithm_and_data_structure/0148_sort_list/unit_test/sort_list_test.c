#include <criterion/criterion.h>
#include <stdlib.h>
#include "../sort_list.h"

static list_node_t *build_list(int const *vals, int n)
{
    list_node_t dummy = {0, NULL};
    list_node_t *tail = &dummy;
    int i;

    for (i = 0; i < n; i++) {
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
    int i;

    for (i = 0; i < n; i++) {
        if (head == NULL || head->val != vals[i])
            return (0);
        head = head->next;
    }
    return (head == NULL);
}

Test(sort_list, example1)
{
    int v[] = {4, 2, 1, 3};
    int expected[] = {1, 2, 3, 4};
    list_node_t *head = build_list(v, 4);
    list_node_t *res = sort_list(head);

    cr_assert(list_eq(res, expected, 4));
    free_list(res);
}

Test(sort_list, with_negatives)
{
    int v[] = {-1, 5, 3, 4, 0};
    int expected[] = {-1, 0, 3, 4, 5};
    list_node_t *head = build_list(v, 5);
    list_node_t *res = sort_list(head);

    cr_assert(list_eq(res, expected, 5));
    free_list(res);
}

Test(sort_list, empty_list)
{
    cr_assert_null(sort_list(NULL));
}
