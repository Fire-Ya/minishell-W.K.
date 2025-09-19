/*
** EPITECH PROJECT, 2024
** B-CPE-100-LYN-1-1-cpoolday03-kylian.waszak
** File description:
** my_put_nbr.c
*/
#include "./include/my.h"
#include <unistd.h>

int octal(long nb)
{
    long mod = 0;

    while (nb > 4294967295)
        nb = nb - 4294967296;
    while (nb < 0)
        nb = nb + 4294967296;
    if (nb <= 7 && nb >= 0) {
        mod = nb % 8;
        my_putchar(mod + 48);
    }
    if (nb > 7) {
        mod = nb % 8;
        octal(nb / 8);
        while (nb > 7)
            nb = nb % 8;
        my_putchar(mod + 48);
    }
    return 0;
}
