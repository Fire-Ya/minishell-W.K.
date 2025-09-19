/*
** EPITECH PROJECT, 2024
** PISCINE
** File description:
** MINIPRINTF
*/
#include <unistd.h>
#include <stdarg.h>
#include "include/my.h"

#include <stdarg.h>
#include <unistd.h>

void handle_format(char format, va_list args)
{
    char c;
    int i;

    if (format == 'c') {
        c = va_arg(args, int);
        write(1, &c, 1);
    }
    if (format == 'd')
        my_putnbr(va_arg(args, int));
    if (format == 'i') {
        i = va_arg(args, int);
        if (i < 10)
            my_putchar('0');
        my_putnbr(i);
    }
    if (format == 's')
        my_putstr(va_arg(args, char const *));
    if (format == 'S')
        my_putstrmaj(va_arg(args, char const *));
}

int my_printf(const char *format, ...)
{
    va_list args;

    va_start(args, format);
    for (int i = 0; format[i] != '\0'; i++) {
        if (format[i] == '%') {
            handle_format(format[++i], args);
        } else {
            write(1, &format[i], 1);
        }
    }
    va_end(args);
    return 0;
}
