#include <criterion/criterion.h>
#include <stdlib.h>
#include "../binary_tree_right_side_view.h"

static int arr_eq(int const *a, int const *b, int n)
{
    int i;

    for (i = 0; i < n; i++)
        if (a[i] != b[i])
            return (0);
    return (1);
}

Test(binary_tree_right_side_view, example1)
{
    tree_node_t n5 = {5, NULL, NULL};
    tree_node_t n4 = {4, NULL, NULL};
    tree_node_t n2 = {2, NULL, &n5};
    tree_node_t n3 = {3, NULL, &n4};
    tree_node_t root = {1, &n2, &n3};
    int n;
    int *res = right_side_view(&root, &n);
    int expected[] = {1, 3, 4};

    cr_assert_eq(n, 3);
    cr_assert(arr_eq(res, expected, 3));
    free(res);
}

Test(binary_tree_right_side_view, right_only)
{
    tree_node_t n3 = {3, NULL, NULL};
    tree_node_t root = {1, NULL, &n3};
    int n;
    int *res = right_side_view(&root, &n);
    int expected[] = {1, 3};

    cr_assert_eq(n, 2);
    cr_assert(arr_eq(res, expected, 2));
    free(res);
}

Test(binary_tree_right_side_view, empty_tree)
{
    int n;
    int *res = right_side_view(NULL, &n);

    cr_assert_eq(n, 0);
    free(res);
}
