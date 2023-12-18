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

static int type_str(char **str)
{
    int size = 0;

    for (int i = 0; str[i] != NULL; i++) {
        size++;
    }
    if (size % 2 != 0) {
        return 1;
    }
    if (my_strcmp(str[0], "ACTUATOR") != 0 &&
        my_strcmp(str[0], "DEVICE") != 0 &&
        my_strcmp(str[0], "PROCESSOR") != 0 &&
        my_strcmp(str[0], "SENSOR") != 0 &&
        my_strcmp(str[0], "WIRE") != 0) {
        return 1;
    }
    return 0;
}

void add4(linked_list_t *new_bloc, char **args, arg_t arg, int id)
{
    new_bloc->type = my_strdup(args[arg.i]);
    new_bloc->name = my_strdup(args[arg.i + 1]);
    new_bloc->id = id;
}

int add3(linked_list_t *new_bloc, linked_list_t **begin)
{
    new_bloc->next = *begin;
    *begin = new_bloc;
    return 0;
}

void add2(char **args, int id, arg_t arg)
{
    my_putstr(args[arg.i]);
    my_putstr(" n°");
    my_put_nbr(id);
    my_putstr(" - ");
    my_putchar('"');
    my_putstr(args[arg.i + 1]);
    my_putchar('"');
    my_putchar(' ');
    my_putstr("added.");
    my_putchar('\n');
}

int add5(linked_list_t **begin, char **args, arg_t arg)
{
    linked_list_t *new_bloc;
    static int id = 0;

    new_bloc = malloc(sizeof(linked_list_t));
    if (my_strmaj(args[arg.i]) == 1 && my_strmin(args[arg.i + 1]) == 1) {
        add4(new_bloc, args, arg, id);
        add2(args, id, arg);
        add3(new_bloc, begin);
    }
    id = id + 1;
    return 0;
}

int add(void *data, char **args)
{
    arg_t arg;
    linked_list_t **begin = (linked_list_t **)data;

    if (args[0] == NULL) {
        return 84;
    }
    arg.i = 0;
    if (type_str(args) != 0) {
        return 84;
    }
    if (count_ligne(args) == 1) {
        while (args[arg.i] != NULL) {
            add5(begin, args, arg);
            arg.i += 2;
        }
    } else {
        return 84;
    }
    return 0;
}
