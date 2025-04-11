/*
** KORO PROJECT, 2025
** LeetCode 112  Path Sum
** File description:
*/

#include <stddef.h>
#include "path_sum.h"

int has_path_sum(tree_node_t const *root, int target_sum)
{
    if (root == NULL)
        return (0);
    if (root->left == NULL && root->right == NULL)
        return (root->val == target_sum);
    return (has_path_sum(root->left, target_sum - root->val) ||
        has_path_sum(root->right, target_sum - root->val));
}
