/*
** EPITECH PROJECT, 2024
** minishell1
** File description:
** UNIX command interpreter
*/

#include "minishell.h"

char *get_env_var(char **envp)
{
    char *dirs = NULL;

    for (int i = 0; envp[i]; i++) {
        if (my_strncmp(envp[i], "PATH=", 5) == 0) {
            dirs = envp[i] + 5;
            break;
        }
    }
    return my_strdup(dirs);
}

char *build_path(char *dir, char *command)
{
    int dir_len = my_strlen(dir);
    int cmd_len = my_strlen(command);
    char *path = malloc(dir_len + cmd_len + 2);
    int i;

    if (!path)
        return NULL;
    for (i = 0; dir[i]; i++)
        path[i] = dir[i];
    path[i] = '/';
    for (i = 0; command[i]; i++)
        path[dir_len + 1 + i] = command[i];
    path[dir_len + cmd_len + 1] = '\0';
    return path;
}

char *get_path(char *command, char **envp)
{
    char *dirs = get_env_var(envp);
    char *token = NULL;
    char *full_path = NULL;

    if (!dirs)
        return NULL;
    token = strtok(dirs, ":");
    while (token) {
        full_path = build_path(token, command);
        if (!full_path)
            return NULL;
        if (access(full_path, X_OK) == 0)
            return full_path;
        free(full_path);
        token = strtok(NULL, ":");
    }
    return NULL;
}

static void handle_sigint(int sig)
{
    (void)sig;
    write(1, "\n" PROMPT, sizeof("\n" PROMPT) - 1);
}

static char *next_valid_command(char **next)
{
    char *current = NULL;

    current = separate(next, ";");
    while (current) {
        if (*current != '\0' &&
            my_strspn(current, " \t\n") != my_size_strlen(current))
            return current;
        current = separate(next, ";");
    }
    return NULL;
}

char **split_command(char *input)
{
    static char *next = NULL;
    char *current;
    char **args = malloc(sizeof(char *) * MAX_ARGS);
    char *token;
    int i = 0;

    if (input)
        next = input;
    if (!next || !args)
        return NULL;
    current = next_valid_command(&next);
    if (!current)
        return NULL;
    token = strtok(current, " \t\n");
    for (; token && i < MAX_ARGS - 1; i++) {
        args[i] = token;
        token = strtok(NULL, " \t\n");
    }
    args[i] = NULL;
    return args;
}

static void handle_semi(char **envp, char **args)
{
    int builtin_status;

    while (args && args[0]) {
        builtin_status = handle_builtin(args, envp);
        if (builtin_status == -1)
            execute_bin(args, envp);
        args = split_command(NULL);
    }
}

int minishell(char **envp, long unsigned size, char *buff, char **args)
{
    char *input_ptr = NULL;

    signal(SIGINT, handle_sigint);
    while (1) {
        if (isatty(0) == 1)
            my_putstr(PROMPT);
        if (getline(&buff, &size, stdin) == EOF) {
            free(buff);
            exit(SUCCESS);
        }
        input_ptr = my_strdup(buff);
        if (!input_ptr)
            continue;
        args = split_command(input_ptr);
        handle_semi(envp, args);
        free(input_ptr);
    }
    return SUCCESS;
}
