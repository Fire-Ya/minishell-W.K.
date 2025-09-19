/*
** EPITECH PROJECT, 2025
** minishell2
** File description:
** main.c
*/

#include "minishell.h"

void freeall(char **c_envp)
{
    int i = 0;

    while (c_envp[i])
        i++;
    for (int j = 0; j != i; j++)
        free(c_envp[j]);
    free(c_envp);
}

char **copy_env(char **envp)
{
    char **c_envp;
    int i = 0;

    while (envp[i])
        i++;
    c_envp = malloc(sizeof(char *) * (i + 30));
    for (int j = 0; j != i; j++) {
        c_envp[j] = malloc(sizeof(char) * my_strlen(envp[j]));
        for (int k = 0; envp[j][k] != '\0'; k++) {
            c_envp[j][k] = envp[j][k];
        }
    }
    return (c_envp);
}

int main(int ac, char **av, char **envp)
{
    char **c_envp = copy_env(envp);
    long unsigned size = 0;
    char *buff = NULL;
    char **args = NULL;

    if (ac < 1 || av[0] == NULL)
        return (FAIL);
    minishell(c_envp, size, buff, args);
    freeall(c_envp);
    return (SUCCESS);
}
