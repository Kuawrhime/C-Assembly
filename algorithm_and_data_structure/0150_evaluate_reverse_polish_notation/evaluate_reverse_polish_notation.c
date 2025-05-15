/*
** KORO PROJECT, 2025
** LeetCode 150  Evaluate Reverse Polish Notation
** File description:
*/

#include <stdlib.h>
#include <string.h>
#include "evaluate_reverse_polish_notation.h"

static int is_operator(char const *tok)
{
    return (tok[1] == '\0' && (tok[0] == '+' || tok[0] == '-' ||
        tok[0] == '*' || tok[0] == '/'));
}

static int apply_operator(char op, int a, int b)
{
    if (op == '+')
        return (a + b);
    if (op == '-')
        return (a - b);
    if (op == '*')
        return (a * b);
    return (a / b);
}

int eval_rpn(char **tokens, int tokens_size)
{
    int stack[10000];
    int top = 0;
    int a;
    int b;
    int i;

    for (i = 0; i < tokens_size; i++) {
        if (is_operator(tokens[i])) {
            b = stack[--top];
            a = stack[--top];
            stack[top++] = apply_operator(tokens[i][0], a, b);
        } else {
            stack[top++] = atoi(tokens[i]);
        }
    }
    return (stack[top - 1]);
}
