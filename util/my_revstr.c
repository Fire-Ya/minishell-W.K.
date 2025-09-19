/*
** EPITECH PROJECT, 2024
** PISCINE
** File description:
** JOUR6
*/
#include "./include/my.h"

char *my_revstr(char *str)
{
    char a;
    int e = 0;
    int f = my_strlen(str) - 1;

    while (e < f) {
        a = str[e];
        str[e] = str[f];
        str[f] = a;
        f = f - 1;
        e = e + 1;
    }
    return str;
}
