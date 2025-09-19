/*
** EPITECH PROJECT, 2024
** B-CPE-100-LYN-1-1-cpoolday03-tony.halilovic
** File description:
** my_put_nbr.c
*/
#include "./include/my.h"

void my_putnbrinfinite(long nb)
{
    long mod = 0;

    if (nb <= 9 && nb >= 0)
        my_putchar(nb + '0');
    if (nb < 0) {
        my_putchar('-');
        nb = nb * (- 1);
        if (nb <= 9 && nb >= 0)
            my_putnbrinfinite(nb);
    }
    if (nb > 9) {
        mod = nb % 10;
        my_putnbrinfinite(nb / 10);
        my_putchar(mod + '0');
    }
}
