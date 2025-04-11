/*
** KORO PROJECT, 2025
** LeetCode 112  Path Sum
** File description:
*/

#ifndef PATH_SUM_H_
    #define PATH_SUM_H_

typedef struct tree_node_s {
    int val;
    struct tree_node_s *left;
    struct tree_node_s *right;
} tree_node_t;

int has_path_sum(tree_node_t const *root, int target_sum);

#endif /* !PATH_SUM_H_ */
