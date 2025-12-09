/*
** EPITECH PROJECT, 2025
** string_utils
** File description:
** String utility functions
*/

#include <stdlib.h>
#include "my.h"

int my_str_in_ascii(char *str)
{
    int result = 0;

    for (int i= 0; str[i] != '\0'; i++)
        result += (int)str[i];
    return result;
}

char *my_strdup(char const *src)
{
    char *dup;
    int len = my_strlen(src);

    dup = malloc(sizeof(char) * (len + 1));
    if (dup == NULL)
        return NULL;
    for (int i = 0; i < len; i++)
        dup[i] = src[i];
    dup[len] = '\0';
    return dup;
}

char *my_strncpy_nbr(char const *src, int n)
{
    char *dest = malloc(sizeof(char) * (my_strlen(src) - n + 1));

    if (dest == NULL)
        return NULL;
    for (int i = 0; src[i + n] != '\0'; i++) {
        dest[i] = src[i + n];
    }
    dest[my_strlen(src) - n] = '\0';
    return dest;
}
