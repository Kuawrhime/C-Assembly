#include <criterion/criterion.h>
#include <stdlib.h>
#include "../reverse_nodes_in_k_group.h"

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

Test(reverse_nodes_in_k_group, groups_of_two)
{
    int v[] = {1, 2, 3, 4, 5};
    int expected[] = {2, 1, 4, 3, 5};
    list_node_t *head = build_list(v, 5);
    list_node_t *res = reverse_k_group(head, 2);

    cr_assert(list_eq(res, expected, 5));
    free_list(res);
}

Test(reverse_nodes_in_k_group, groups_of_three)
{
    int v[] = {1, 2, 3, 4, 5};
    int expected[] = {3, 2, 1, 4, 5};
    list_node_t *head = build_list(v, 5);
    list_node_t *res = reverse_k_group(head, 3);

    cr_assert(list_eq(res, expected, 5));
    free_list(res);
}

Test(reverse_nodes_in_k_group, k_equals_length)
{
    int v[] = {1, 2, 3, 4};
    int expected[] = {4, 3, 2, 1};
    list_node_t *head = build_list(v, 4);
    list_node_t *res = reverse_k_group(head, 4);

    cr_assert(list_eq(res, expected, 4));
    free_list(res);
}
