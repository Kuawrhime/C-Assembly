#include <criterion/criterion.h>
#include <stdlib.h>
#include "../remove_duplicates_from_sorted_list_ii.h"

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

Test(remove_duplicates_from_sorted_list_ii, example1)
{
    int v[] = {1, 2, 3, 3, 4, 4, 5};
    int expected[] = {1, 2, 5};
    list_node_t *head = build_list(v, 7);
    list_node_t *res = delete_duplicates(head);

    cr_assert(list_eq(res, expected, 3));
    free_list(res);
}

Test(remove_duplicates_from_sorted_list_ii, duplicates_at_head)
{
    int v[] = {1, 1, 1, 2, 3};
    int expected[] = {2, 3};
    list_node_t *head = build_list(v, 5);
    list_node_t *res = delete_duplicates(head);

    cr_assert(list_eq(res, expected, 2));
    free_list(res);
}

Test(remove_duplicates_from_sorted_list_ii, no_duplicates)
{
    int v[] = {1, 2, 3};
    list_node_t *head = build_list(v, 3);
    list_node_t *res = delete_duplicates(head);

    cr_assert(list_eq(res, v, 3));
    free_list(res);
}
