/*
** EPITECH PROJECT, 2024
** minishell1
** File description:
** minishell1.h
*/

#ifndef __MINISHELL_H__
    #define __MINISHELL_H__

    #include <stdlib.h>
    #include <stdio.h>
    #include <unistd.h>
    #include <sys/wait.h>
    #include <sys/types.h>
    #include <signal.h>
    #include <string.h>


void my_putchar(char c);
int my_strncmp(char const *s1, char const *s2, int n);
void my_putstr(char const *str);
int my_strlen(char const *str);
char *my_strdup(const char *str);
int minishell(char **envp, long unsigned size, char *buff, char **args);
char *get_path(char *command, char **envp);
int handle_builtin(char **args, char **envp);
int execute_bin(char **args, char **envp);
char *separate(char **stringp, const char *delim);
int my_strcmp(char const *s1, char const *s2);
size_t my_strspn(const char *s, const char *accept);
size_t my_size_strlen(const char *s);
char *my_strcpy(char *dest, char const *src);
char *my_strcat(char *dest, char const *src);

    #define PROMPT "$ > "
    #define SUCCESS 0
    #define FAIL 84
    #define ERROR -2
    #define UNKNOWN -1
    #define KNOWN 1
    #define MAX_ARGS 128
#endif
