/*
** KORO PROJECT, 2025
** LeetCode 205  Isomorphic Strings
** File description:
*/

#include "isomorphic_strings.h"

static void init_maps(int *map_s, int *map_t)
{
    int i;

    for (i = 0; i < 256; i++) {
        map_s[i] = -1;
        map_t[i] = -1;
    }
}

int is_isomorphic(char const *s, char const *t)
{
    int map_s[256];
    int map_t[256];
    unsigned char a;
    unsigned char b;
    int i;

    init_maps(map_s, map_t);
    for (i = 0; s[i] != '\0'; i++) {
        a = (unsigned char)s[i];
        b = (unsigned char)t[i];
        if (map_s[a] == -1 && map_t[b] == -1) {
            map_s[a] = b;
            map_t[b] = a;
        } else if (map_s[a] != b || map_t[b] != a) {
            return (0);
        }
    }
    return (1);
}
