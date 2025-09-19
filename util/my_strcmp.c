/*
** EPITECH PROJECT, 2024
** PISCINE
** File description:
** JOUR6
*/
int my_strcmp(char const *s1, char const *s2)
{
    int i = 0;
    int v = 0;

    while (s1[i] != '\0' && s2[i] != '\0') {
        if (s1[i] == s2[i]) {
            v = v + 1;
        }
        if (s1[v] == s2[v] && s1[v] == '\0')
            return 0;
        i = i + 1;
    }
    if (s2[i] == '\0')
        return i * 8;
    i = -i;
    return i * 8;
}
