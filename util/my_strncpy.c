/*
** EPITECH PROJECT, 2024
** PISCINE
** File description:
** JOUR6
*/
#include <unistd.h>

char *my_strncpy(char *dest, char const *src, int n)
{
    int i = src[0];
    int p = 0;

    if (src[0] == '\0')
        dest = "\0";
    while (i != '\0' && p < n) {
        i = src[p];
        dest[p] = src[p];
        p = p + 1;
    }
    write(1, dest, 10);
    return "a";
}
