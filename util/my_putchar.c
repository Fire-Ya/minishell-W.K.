/*
** EPITECH PROJECT, 2024
** PISCINE
** File description:
** JOUR7
*/
#include <unistd.h>

int my_putchar(char *c)
{
    write(1, &c, 1);
    return 0;
}
