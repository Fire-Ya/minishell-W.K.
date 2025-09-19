/*
** EPITECH PROJECT, 2024
** PISCINE
** File description:
** JOUR9
*/
#include <unistd.h>
#include "./include/my.h"

int point(void *po)
{
    write(1, "0x", 2);
    pointconvert((long) po);
    return 0;
}
