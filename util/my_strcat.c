/*
** EPITECH PROJECT, 2024
** PISCINE
** File description:
** JOUR7
*/
#include "./include/my.h"

char *my_strcat(char *dest, char const *src)
{
    int len = 0;
    int i = 0;

    len = my_strlen(dest);
    while (src[i] != '\0') {
        dest[len + i] = src[i];
        i = i + 1;
    }
    dest[len] = '\0';
    return dest;
}
