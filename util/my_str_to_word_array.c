/*
** EPITECH PROJECT, 2024
** PISCINE
** File description:
** JOUR8
*/
#include <stdlib.h>
#include "include/my.h"

int allow(char a)
{
    if ((a > 47 && a < 58) || (a > 64 && a < 91) || (a > 96 && a < 123)){
        return 1;
    } else {
        return 0;
    }
}

int wrd_len(char const *str, int i)
{
    int len = 0;

    while (allow(str[i]) == 1) {
        len++;
        i++;
    }
    return len;
}

int total_wrd(char const *str)
{
    int i = 0;
    int wrd = 0;

    while (str[i] != '\0') {
        if ((allow(str[i]) == 0) && (allow(str[i - 1]) == 1))
            wrd++;
        i++;
    }
    if ((allow(str[i]) == 0) && (allow(str[i - 1]) == 1)) {
        wrd++;
    }
    return wrd;
}

char **my_str_to_word_array(char const *str)
{
    char **arr = malloc(sizeof(char *) * (total_wrd(str) + 1));
    int count = 0;
    int t = 0;
    int r = 0;
    int ttw = total_wrd(str);

    while (count < ttw) {
        arr[count] = malloc(sizeof(char) * (wrd_len(str, r) + 1));
        while (t < wrd_len(str, r)) {
            arr[count][t] = str[r + t];
            t = t + 1;
        }
        r = r + t + 1;
        t = 0;
        count++;
    }
    arr[count] = malloc(sizeof(char) * 1);
    arr[count] = 0;
    return arr;
}
