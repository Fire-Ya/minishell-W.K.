/*
** EPITECH PROJECT, 2025
** minishell1
** File description:
** UNIX command interpreter
*/

#include "minishell.h"

void add_null_env(char **envp)
{
    int i = 0;

    for (; envp[i] != 0; i++);
    envp[i] = NULL;
}

void execute_bin2(pid_t pid, char *full_path, char **args, char **envp)
{
    int status;

    if (pid == 0) {
        if (execve(full_path, args, envp) == -1) {
            perror("execve");
            free(full_path);
            exit(EXIT_FAILURE);
        }
    } else {
        waitpid(pid, &status, 0);
    }
    free(full_path);
}

int execute_bin(char **args, char **envp)
{
    char *full_path = get_path(args[0], envp);
    pid_t pid;

    add_null_env(envp);
    if (!full_path) {
        my_putstr(args[0]);
        my_putstr(": Command not found.\n");
        return (1);
    }
    pid = fork();
    if (pid == -1) {
        perror("fork");
        free(full_path);
        return (1);
    }
    execute_bin2(pid, full_path, args, envp);
    return SUCCESS;
}
