#include <criterion/criterion.h>
#include <stdlib.h>
#include "../merge_k_sorted_lists.h"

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

Test(merge_k_sorted_lists, example1)
{
    int v0[] = {1, 4, 5};
    int v1[] = {1, 3, 4};
    int v2[] = {2, 6};
    list_node_t *lists[] = {
        build_list(v0, 3), build_list(v1, 3), build_list(v2, 2)};
    int expected[] = {1, 1, 2, 3, 4, 4, 5, 6};
    list_node_t *res = merge_k_lists(lists, 3);

    cr_assert(list_eq(res, expected, 8));
    free_list(res);
}

Test(merge_k_sorted_lists, empty_input)
{
    cr_assert_null(merge_k_lists(NULL, 0));
}

Test(merge_k_sorted_lists, single_null_list)
{
    list_node_t *lists[] = {NULL};

    cr_assert_null(merge_k_lists(lists, 1));
}
