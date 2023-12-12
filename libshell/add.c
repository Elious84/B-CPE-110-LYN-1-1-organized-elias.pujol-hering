/*
** EPITECH PROJECT, 2023
** B-CPE-110-LYN-1-1-organized-elias.pujol-hering
** File description:
** add.c
*/

#include "organized.h"
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

int add3(linked_list_t *new_bloc, linked_list_t **begin)
{
    if (new_bloc->data == NULL) {
        free(new_bloc);
        return 84;
    }
    new_bloc->next = *begin;
    *begin = new_bloc;
    return 0;
}

void add2(void *data, char **args, int id, arg_t arg)
{
    my_putstr(args[arg.i]);
    my_putstr(" n°");
    my_put_nbr(id);
    my_putstr(" - ");
    my_putchar('"');
    my_putstr(args[arg.i + 1]);
    my_putchar('"');
    my_putchar(' ');
    my_putstr("added");
    my_putchar('\n');
}

int add(void *data, char **args)
{
    static int id = 0;
    arg_t arg;
    linked_list_t **begin = (linked_list_t **)data;
    linked_list_t *new_bloc;

    arg.i = 0;
    while (args[arg.i] != NULL) {
        new_bloc = malloc(sizeof(linked_list_t));
        if (my_strmaj(args[arg.i]) == 1 && my_strmin(args[arg.i + 1]) == 1) {
            new_bloc->data = my_strdup(args[arg.i]);
            new_bloc->element = my_strdup(args[arg.i + 1]);
            new_bloc->id = id;
            add2(data, args, id, arg);
            id++;
            add3(new_bloc, begin);
        }
        arg.i += 2;
    }
    return 0;
}
