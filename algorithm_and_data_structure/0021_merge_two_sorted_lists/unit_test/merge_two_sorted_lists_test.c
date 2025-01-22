#include <criterion/criterion.h>
#include <stdlib.h>
#include "../merge_two_sorted_lists.h"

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

Test(merge_two_sorted_lists, example1)
{
    int v1[] = {1, 2, 4};
    int v2[] = {1, 3, 4};
    int expected[] = {1, 1, 2, 3, 4, 4};
    list_node_t *l1 = build_list(v1, 3);
    list_node_t *l2 = build_list(v2, 3);
    list_node_t *res = merge_two_lists(l1, l2);

    cr_assert(list_eq(res, expected, 6));
    free_list(res);
}

Test(merge_two_sorted_lists, both_empty)
{
    list_node_t *res = merge_two_lists(NULL, NULL);

    cr_assert_null(res);
}

Test(merge_two_sorted_lists, one_empty)
{
    int v1[] = {0};
    list_node_t *l1 = build_list(v1, 1);
    list_node_t *res = merge_two_lists(l1, NULL);

    cr_assert(list_eq(res, v1, 1));
    free_list(res);
}
