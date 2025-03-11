/*
** KORO PROJECT, 2025
** LeetCode 71  Simplify Path
** File description:
*/

#include <stdlib.h>
#include <string.h>
#include "simplify_path.h"

static void handle_component(char const *component, char **stack, int *top)
{
    if (strcmp(component, "..") == 0) {
        if (*top > 0) {
            (*top)--;
            free(stack[*top]);
        }
    } else if (strcmp(component, ".") != 0 && component[0] != '\0') {
        stack[*top] = malloc(strlen(component) + 1);
        strcpy(stack[*top], component);
        (*top)++;
    }
}

static char *join_stack(char **stack, int top)
{
    int res_len = 1;
    char *res;
    int pos = 1;
    int k;

    for (k = 0; k < top; k++)
        res_len += strlen(stack[k]) + 1;
    res = malloc(res_len);
    res[0] = '/';
    for (k = 0; k < top; k++) {
        strcpy(res + pos, stack[k]);
        pos += strlen(stack[k]);
        free(stack[k]);
        if (k != top - 1)
            res[pos++] = '/';
    }
    res[pos] = '\0';
    return (res);
}

char *simplify_path(char const *path)
{
    char *stack[3000];
    int top = 0;
    char component[3001];
    int ci = 0;
    int i = 0;
    int len = strlen(path);

    while (i <= len) {
        if (i == len || path[i] == '/') {
            component[ci] = '\0';
            handle_component(component, stack, &top);
            ci = 0;
        } else {
            component[ci++] = path[i];
        }
        i++;
    }
    return (join_stack(stack, top));
}
