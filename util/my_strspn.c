/*
** EPITECH PROJECT, 2024
** PISCINE
** File description:
** JOUR7
*/

#include <unistd.h>

size_t my_size_strlen(const char *s)
{
    size_t i = 0;

    while (s[i]) {
        i++;
    }
    return i;
}

size_t my_strspn(const char *s, const char *accept)
{
    const char *p;
    size_t i = 0;

    while (s[i]) {
        for (p = accept; *p && s[i] != *p; ++p);
        if (!*p)
            break;
        ++i;
    }
    return i;
}
