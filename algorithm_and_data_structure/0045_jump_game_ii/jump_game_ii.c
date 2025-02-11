/*
** KORO PROJECT, 2025
** LeetCode 45  Jump Game II
** File description:
*/

#include "jump_game_ii.h"

int jump(int const *nums, int nums_size)
{
    int jumps = 0;
    int cur_end = 0;
    int farthest = 0;
    int i;

    for (i = 0; i < nums_size - 1; i++) {
        if (i + nums[i] > farthest)
            farthest = i + nums[i];
        if (i == cur_end) {
            jumps++;
            cur_end = farthest;
        }
    }
    return (jumps);
}
