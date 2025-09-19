/*
** EPITECH PROJECT, 2024
** PISCINE
** File description:
** JOUR4
*/
#include "./include/my.h"
#include <unistd.h>

int my_putstrmaj(char const *str)
{
    int i;

    i = 0;
    while (str[i] != '\0') {
        if (str[i] >= 91 && str[i] <= 122)
            my_putchar(str[i] - 32);
        else
            my_putchar(str[i]);
        i = i + 1;
    }
    return 0;
}
