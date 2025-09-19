/*
** EPITECH PROJECT, 2024
** B-CPE-100-LYN-1-1-cpoolday03-kylian.waszak
** File description:
** my_put_nbr.c
*/
#include "./include/my.h"
#include <unistd.h>

static void printzeromaj(int counter, int inc)
{
    if (counter == inc) {
        while (counter < 13)
            write(1, "0", 1);
    }
}

static int trymaj(long nb)
{
    int counter = 0;

    while (nb > 15) {
        nb = nb / 16;
        counter++;
    }
    return counter + 1;
}

void convertinfloatmaj2(long nb, int incr, int inc)
{
    int mod = 0;

    if (nb <= 15 && nb >= 0) {
        mod = nb % 16;
        if (nb < 10) {
            printzeromaj(incr, inc);
            my_putchar(mod + 48);
        } else {
            printzeromaj(incr, inc);
            my_putchar(mod + 55);
        }
    }
}

int convertinfloatmaj(long nb, int incr, int start, int inc)
{
    int mod = 0;

    incr++;
    convertinfloatmaj2(nb, incr, inc);
    if (nb > 15) {
        mod = nb % 16;
        if (mod != 0 && start < 1)
            start = 1;
        if (inc == 0)
            inc = trymaj(nb);
        convertinfloatmaj(nb / 16, incr, start, inc);
        while (nb > 15)
            nb = nb % 16;
        if (nb < 10 && start > 0)
            my_putchar(mod + 48);
        if (nb < 16 && nb > 10 && start > 0)
            my_putchar(mod + 55);
    }
    return 0;
}

int printifymaj(double fra)
{
    long frac_int = (long)fra;

    fra = fra - frac_int;
    fra = fra * 10000000;
    if (fra > 5000000) {
        frac_int = frac_int + 1;
    }
    if (frac_int > 0) {
        write(1, ".", 1);
        convertinfloatmaj(frac_int, 0, 0, 0);
    }
    write(1, "P", 2);
    return 0;
}

static void printpowermaj(int power)
{
    if (power >= 0)
        write(1, "+", 1);
    my_putnbr(power);
}

static double printxmaj(double nb)
{
    if (nb <= 0) {
        write(1, "-0x", 3);
        nb = nb * (-1);
    } else {
        write(1, "0x", 2);
    }
    return nb;
}

void convertfloatmaj(double nb)
{
    long full;
    int power = 0;

    nb = printxmaj(nb);
    while (nb > 2) {
        nb = nb / 2;
        power++;
    }
    while (nb < 1 && nb != 0) {
        nb = nb * 2;
        power--;
    }
    full = (int)nb;
    convertmaj(full);
    nb = (nb - full) * 4294967296 * 1048576;
    printifymaj(nb);
    printpowermaj(power);
}
