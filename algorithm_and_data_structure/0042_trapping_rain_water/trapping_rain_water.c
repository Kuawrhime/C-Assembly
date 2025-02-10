/*
** KORO PROJECT, 2025
** LeetCode 42  Trapping Rain Water
** File description:
*/

#include "trapping_rain_water.h"

typedef struct trap_ctx_s {
    int const *height;
    int left;
    int right;
    int left_max;
    int right_max;
    int water;
} trap_ctx_t;

static void trap_step(trap_ctx_t *ctx)
{
    if (ctx->height[ctx->left] < ctx->height[ctx->right]) {
        if (ctx->height[ctx->left] >= ctx->left_max)
            ctx->left_max = ctx->height[ctx->left];
        else
            ctx->water += ctx->left_max - ctx->height[ctx->left];
        ctx->left++;
    } else {
        if (ctx->height[ctx->right] >= ctx->right_max)
            ctx->right_max = ctx->height[ctx->right];
        else
            ctx->water += ctx->right_max - ctx->height[ctx->right];
        ctx->right--;
    }
}

int trap(int const *height, int n)
{
    trap_ctx_t ctx = {height, 0, n - 1, 0, 0, 0};

    while (ctx.left < ctx.right)
        trap_step(&ctx);
    return (ctx.water);
}
