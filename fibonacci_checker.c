/*
** EPITECH PROJECT, 2022
** MINISHELL 1
** File description:
** MINISHELL 1
*/
#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>
#include "my.h"

void check_fibonacci(int argc, char **argv)
{
    char valid[] = "OK\n";
    char invalid[] = "Not a Fibonacci sequence\n";
    int tab[argc - 1];
    int yes = 1;

    for (int i = 0; i < argc - 1; i++)
        tab[i] = atoi(argv[i + 1]);
    for (int i = 0; i < argc - 3; i++)
        if (tab[i] + tab[i + 1] != tab[i + 2])
            yes = 0;
    if (yes == 1)
        write(1, &valid, 3);
    if (yes == 0)
        write(1, &invalid, 25);
}

void check_exception(int argc, char **argv)
{
    char invalid[] = "Not a Fibonacci sequence\n";

    if (argc > 3)
        check_fibonacci(argc, argv);
    else
        write(1, &invalid, 25);
}

int main(int argc, char **argv)
{
    int exit = 0;

    if (argc == 1)
        exit = 84;
    else
        check_exception(argc, argv);
    return exit;
}
