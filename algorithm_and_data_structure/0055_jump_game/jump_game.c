/*
** KORO PROJECT, 2025
** LeetCode 55  Jump Game
** File description:
*/

#include "jump_game.h"

int can_jump(int const *nums, int nums_size)
{
    int reach = 0;
    int i;

    for (i = 0; i < nums_size; i++) {
        if (i > reach)
            return (0);
        if (i + nums[i] > reach)
            reach = i + nums[i];
    }
    return (1);
}
