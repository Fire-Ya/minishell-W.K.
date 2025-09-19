/*
** EPITECH PROJECT, 2024
** minishell1
** File description:
** Strdup
*/

#include <stdlib.h>

char *my_strdup(const char *str)
{
    size_t len;
    size_t i;
    char *dup;

    len = 0;
    i = 0;
    dup = NULL;
    if (!str)
        return NULL;
    while (str[len] != '\0')
        len++;
    dup = (char *)malloc(len + 1);
    if (!dup)
        return NULL;
    while (i < len) {
        dup[i] = str[i];
        i++;
    }
    dup[i] = '\0';
    return dup;
}
