/*
** EPITECH PROJECT, 2024
** PISCINE
** File description:
** unsig
*/
#include "./include/my.h"

int unsig(long nb)
{
    int mod = 0;

    while (nb > 4294967295)
        nb = nb - 4294967296;
    while (nb < 0)
        nb = nb + 4294967296;
    if (nb <= 9 && nb >= 0)
        my_putchar(nb + '0');
    if (nb > 9) {
        mod = nb % 10;
        my_putnbr(nb / 10);
        my_putchar(mod + '0');
    }
    return 0;
}
