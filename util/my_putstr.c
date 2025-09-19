/*
** EPITECH PROJECT, 2024
** PISCINE
** File description:
** JOUR4
*/
#include "./include/my.h"
#include <unistd.h>

int my_putstr(char const *str)
{
    int i;

    i = 0;
    while (str[i] != '\0') {
        my_putchar(str[i]);
        i = i + 1;
    }
    return 0;
}
