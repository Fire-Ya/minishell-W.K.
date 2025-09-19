/*
** EPITECH PROJECT, 2024
** PISCINE
** File description:
** JOUR4
*/
#include <stdio.h>
#include "./include/my.h"

int my_getnbr2(char const *str, long r, int i)
{
    r = r / 10;
    while (i > 0) {
        if (str[i - 1] == 45) {
            r = -r;
        }
        i--;
    }
    return r;
}

int my_getnbr(char const *str)
{
    int i = 0;
    long r = 0;
    int e = my_strlen(str);

    while ((i < e && str[i] > 58) || (i < e && str[i] < 47)) {
        i = i + 1;
        if (str[i] == '\0')
            return 0;
    }
    while (str[i] < 58 && str[i] > 47) {
        r = ((str[i] - 48) + r) * 10;
        if (r > 2147483647 || r < -2147483647)
            return 0;
        i = i + 1;
    }
    r = my_getnbr2(str, r, i);
    return ((int)r);
}
