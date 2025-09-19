/*
** EPITECH PROJECT, 2025
** minishell1
** File description:
** UNIX command interpreter
*/

#include "minishell.h"

static int handle_setenv(char **args)
{
    if (!args[1]) {
        my_putstr("setenv: Too few arguments.\n");
        return (1);
    }
    return SUCCESS;
}

static int handle_unsetenv(char **args)
{
    if (!args[1]) {
        my_putstr("unsetenv: Too few arguments.\n");
        return (1);
    }
    return SUCCESS;
}

static int handle_env(char **envp)
{
    if (!envp) {
        my_putstr("Environment is not available.\n");
        return (1);
    }
    for (int i = 1; envp[i]; ++i)
        if (envp[i]) {
            my_putstr(envp[i]);
            my_putstr("\n");
        }
    return SUCCESS;
}

int handle_builtin(char **args, char **envp)
{
    if (!args || !args[0])
        exit(1);
    if (my_strcmp(args[0], "exit") == 0)
            exit(SUCCESS);
    if (my_strcmp(args[0], "cd") == 0) {
        if (!args[1] || chdir(args[1]) != 0) {
            return (1);
        }
        return SUCCESS;
    }
    if (my_strcmp(args[0], "setenv") == 0)
        return handle_setenv(args);
    if (my_strcmp(args[0], "unsetenv") == 0)
        return handle_unsetenv(args);
    if (my_strcmp(args[0], "env") == 0)
        return handle_env(envp);
    return -1;
}
