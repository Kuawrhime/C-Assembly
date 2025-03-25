#include <criterion/criterion.h>
#include <stdlib.h>
#include "../partition_list.h"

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

Test(partition_list, example1)
{
    int v[] = {1, 4, 3, 2, 5, 2};
    int expected[] = {1, 2, 2, 4, 3, 5};
    list_node_t *head = build_list(v, 6);
    list_node_t *res = partition(head, 3);

    cr_assert(list_eq(res, expected, 6));
    free_list(res);
}

Test(partition_list, example2)
{
    int v[] = {2, 1};
    int expected[] = {1, 2};
    list_node_t *head = build_list(v, 2);
    list_node_t *res = partition(head, 2);

    cr_assert(list_eq(res, expected, 2));
    free_list(res);
}
