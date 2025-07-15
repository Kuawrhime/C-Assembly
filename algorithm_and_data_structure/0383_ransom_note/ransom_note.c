/*
** KORO PROJECT, 2025
** LeetCode 383  Ransom Note
** File description:
*/

#include "ransom_note.h"

int can_construct(char const *ransom_note, char const *magazine)
{
    int count[26] = {0};
    int i;

    for (i = 0; magazine[i] != '\0'; i++)
        count[magazine[i] - 'a']++;
    for (i = 0; ransom_note[i] != '\0'; i++) {
        count[ransom_note[i] - 'a']--;
        if (count[ransom_note[i] - 'a'] < 0)
            return (0);
    }
    return (1);
}
