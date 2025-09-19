/*
** EPITECH PROJECT, 2024
** minishell1
** File description:
** snprintf
*/

void my_snprintf(char *dest, int size, const char *dir, const char *cmd)
{
    int i = 0;
    int j = 0;

    while (dir[i] && i < size - 1) {
        dest[i] = dir[i];
        i++;
    }
    if (i < size - 1) {
        dest[i] = '/';
        i++;
    }
    while (cmd[j] && i < size - 1) {
        dest[i] = cmd[j];
        i++;
        j++;
    }
    if (i < size)
        dest[i] = '\0';
    else
        dest[size - 1] = '\0';
}
