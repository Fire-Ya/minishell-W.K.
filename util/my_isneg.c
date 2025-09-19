/*
** EPITECH PROJECT, 2024
** PISCINE
** File description:
** JOUR3
*/
#include "./include/my.h"

int my_isneg(int n)
{
    if (n < 0) {
        my_putchar('N');
    } else {
        my_putchar('P');
    }
    return 0;
}
