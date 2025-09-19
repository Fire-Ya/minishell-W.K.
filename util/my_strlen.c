/*
** EPITECH PROJECT, 2024
** PISCINE
** File description:
** JOUR3
*/
int my_strlen(char const *str)
{
    int i;

    i = 0;
    while (str[i] != '\0') {
        i = i + 1;
    }
    return i;
}
