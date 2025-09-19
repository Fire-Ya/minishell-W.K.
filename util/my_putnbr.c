/*
** EPITECH PROJECT, 2024
** myputnbr
** File description:
** my_put_nbr.c
*/
#include "./include/my.h"

void my_putnbr(long nb)
{
    long mod = 0;

    while (nb > 2147483647)
        nb = nb - 2147483647;
    while (nb < -2147483647)
        nb = nb + 2147483647;
    if (nb <= 9 && nb >= 0)
        my_putchar(nb + '0');
    if (nb < 0) {
        my_putchar('-');
        nb = nb * (- 1);
        if (nb <= 9 && nb >= 0)
            my_putnbr(nb);
    }
    if (nb > 9) {
        mod = nb % 10;
        my_putnbr(nb / 10);
        my_putchar(mod + '0');
    }
}
