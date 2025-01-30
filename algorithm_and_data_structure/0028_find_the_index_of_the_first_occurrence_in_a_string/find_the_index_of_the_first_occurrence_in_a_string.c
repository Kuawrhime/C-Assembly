/*
** KORO PROJECT, 2025
** LeetCode 28  Find the Index of the First Occurrence in a String
** File description:
*/

#include "find_the_index_of_the_first_occurrence_in_a_string.h"

int str_str(char const *haystack, char const *needle)
{
    int i = 0;
    int j;

    if (needle[0] == '\0')
        return (0);
    while (haystack[i] != '\0') {
        j = 0;
        while (needle[j] != '\0' && haystack[i + j] == needle[j])
            j++;
        if (needle[j] == '\0')
            return (i);
        i++;
    }
    return (-1);
}
