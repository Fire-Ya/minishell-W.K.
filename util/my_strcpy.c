/*
** EPITECH PROJECT, 2024
** PISCINE
** File description:
** JOUR6
*/
char *my_strcpy(char *dest, char const *src)
{
    int i = src[0];
    int p = 0;

    if (src[0] == '\0')
        dest[0] = '\0';
    while (i != '\0') {
        i = src[p];
        dest[p] = src[p];
        p = p + 1;
    }
    return "\0";
}
