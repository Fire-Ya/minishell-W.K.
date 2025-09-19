/*
** EPITECH PROJECT, 2024
** minishell1
** File description:
** UNIX command interpreter
*/

#include "minishell.h"

char *my_strchr(const char *s, int c)
{
    while (*s) {
        if (*s == c)
            return (char *)s;
        s++;
    }
    return NULL;
}

char *separate(char **str, const char *delim)
{
    char *start = NULL;

    if (!str || !*str || !**str)
        return NULL;
    start = *str;
    while (**str && !my_strchr(delim, **str))
        (*str)++;
    if (**str) {
        *(*str) = '\0';
        (*str)++;
    } else
        *str = NULL;
    return start;
}
