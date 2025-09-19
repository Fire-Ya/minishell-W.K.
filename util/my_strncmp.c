/*
** EPITECH PROJECT, 2024
** PISCINE
** File description:
** JOUR6
*/
int my_strncmp(char const *s1, char const *s2, int n)
{
    int i = 0;
    int v = 0;
    int u = n;

    while (s1[i] != '\0' && s2[i] != '\0' && n != 0) {
        if (s1[i] == s2[i]) {
            v = v + 1;
        }
        if ((s1[v] == s2[v] && s1[v] == '\0') || v == u)
            return 0;
        i = i + 1;
        n = n - 1;
    }
    if (s2[i] == '\0')
        return i * 8;
    i = -i;
    return i * 8;
}
