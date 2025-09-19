/*
** EPITECH PROJECT, 2024
** PISCINE
** File description:
** JOUR7
*/
#include "./include/my.h"

char *my_strncat(char *dest, char const *src, int nb)
{
    int i = my_strlen(src);
    int y = my_strlen(dest);
    int u = 0;

    while (u < i && u < nb) {
        dest[y + u] = src[u];
        u = u + 1;
    }
    dest[y + u] = '\0';
    return dest;
}
