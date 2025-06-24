/*
** KORO PROJECT, 2025
** LeetCode 224  Basic Calculator
** File description:
*/

#include "basic_calculator.h"

static int parse_number(char const *s, int *i)
{
    int num = 0;

    while (s[*i] >= '0' && s[*i] <= '9') {
        num = num * 10 + (s[*i] - '0');
        (*i)++;
    }
    return (num);
}

typedef struct calc_ctx_s {
    int result;
    int sign;
    int *stack;
    int top;
} calc_ctx_t;

static void process_char(calc_ctx_t *ctx, char const *s, int *i)
{
    if (s[*i] == ' ') {
        (*i)++;
    } else if (s[*i] >= '0' && s[*i] <= '9') {
        ctx->result += ctx->sign * parse_number(s, i);
    } else if (s[*i] == '+') {
        ctx->sign = ctx->stack[ctx->top - 1];
        (*i)++;
    } else if (s[*i] == '-') {
        ctx->sign = -ctx->stack[ctx->top - 1];
        (*i)++;
    } else if (s[*i] == '(') {
        ctx->stack[ctx->top++] = ctx->sign;
        (*i)++;
    } else if (s[*i] == ')') {
        ctx->top--;
        (*i)++;
    } else {
        (*i)++;
    }
}

int calculate(char const *s)
{
    int stack[100];
    calc_ctx_t ctx;
    int i = 0;

    ctx.result = 0;
    ctx.sign = 1;
    ctx.stack = stack;
    ctx.top = 0;
    stack[ctx.top++] = 1;
    while (s[i] != '\0')
        process_char(&ctx, s, &i);
    return (ctx.result);
}
