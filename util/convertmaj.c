/*
** EPITECH PROJECT, 2024
** B-CPE-100-LYN-1-1-cpoolday03-kylian.waszak
** File description:
** my_put_nbr.c
*/
#include "./include/my.h"
#include <unistd.h>

void convertmaj2(long nb, int mod)
{
    if (nb > 15) {
        mod = nb % 16;
        convertmaj(nb / 16);
        while (nb > 15)
            nb = nb % 16;
        if (nb < 10)
            my_putchar(mod + 48);
        else
            my_putchar(mod + 55);
    }
}

int convertmaj(long nb)
{
    int mod = 0;

    while (nb > 4294967295)
        nb = nb - 4294967296;
    while (nb < 0)
        nb = nb + 4294967296;
    if (nb <= 15 && nb >= 0) {
        mod = nb % 16;
        if (nb < 10)
            my_putchar(mod + 48);
        else
            my_putchar(mod + 55);
    }
    convertmaj2(nb, mod);
    return 0;
}
