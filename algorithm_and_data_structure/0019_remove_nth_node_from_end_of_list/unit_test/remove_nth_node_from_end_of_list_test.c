#include <criterion/criterion.h>
#include <stdlib.h>
#include "../remove_nth_node_from_end_of_list.h"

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

Test(remove_nth_node_from_end_of_list, example1)
{
    int v[] = {1, 2, 3, 4, 5};
    int expected[] = {1, 2, 3, 5};
    list_node_t *head = build_list(v, 5);
    list_node_t *res = remove_nth_from_end(head, 2);

    cr_assert(list_eq(res, expected, 4));
    free_list(res);
}

Test(remove_nth_node_from_end_of_list, single_node)
{
    int v[] = {1};
    list_node_t *head = build_list(v, 1);
    list_node_t *res = remove_nth_from_end(head, 1);

    cr_assert_null(res);
}

Test(remove_nth_node_from_end_of_list, remove_head)
{
    int v[] = {1, 2};
    int expected[] = {2};
    list_node_t *head = build_list(v, 2);
    list_node_t *res = remove_nth_from_end(head, 2);

    cr_assert(list_eq(res, expected, 1));
    free_list(res);
}
