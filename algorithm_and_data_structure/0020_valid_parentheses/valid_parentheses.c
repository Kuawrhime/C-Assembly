/*
** KORO PROJECT, 2025
** LeetCode 20  Valid Parentheses
** File description:
*/

#include "valid_parentheses.h"

static int pop_and_match(char *stack, int *top, char c)
{
    char expected;

    if (*top == 0)
        return (0);
    expected = stack[*top - 1];
    if ((c == ')' && expected != '(') ||
        (c == ']' && expected != '[') ||
        (c == '}' && expected != '{'))
        return (0);
    (*top)--;
    return (1);
}

int is_valid(char const *s)
{
    char stack[10001];
    int top = 0;
    char c;
    int i;

    for (i = 0; s[i] != '\0'; i++) {
        c = s[i];
        if (c == '(' || c == '[' || c == '{')
            stack[top++] = c;
        else if (!pop_and_match(stack, &top, c))
            return (0);
    }
    return (top == 0);
}
