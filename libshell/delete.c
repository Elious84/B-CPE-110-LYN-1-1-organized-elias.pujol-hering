/*
** EPITECH PROJECT, 2023
** B-CPE-110-LYN-1-1-organized-elias.pujol-hering
** File description:
** delete.c
*/

#include "organized.h"
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

static int type_strdel(char **str)
{
    int size = 0;

    for (int i = 0; str[i] != NULL; i++) {
        size++;
        if (str[i][0] < 48 || str[i][0] > 57) {
            return 1;
        }
    }
    if (size < 1) {
        return 1;
    }
    return 0;
}

void del3(linked_list_t *current)
{
    my_putstr(current->type);
    my_putstr(" n°");
    my_put_nbr(current->id);
    my_putstr(" - ");
    my_putchar('"');
    my_putstr(current->name);
    my_putchar('"');
    my_putchar(' ');
    my_putstr("deleted.");
    my_putchar('\n');
}

void del2(linked_list_t *current, linked_list_t
    *previous, linked_list_t **begin)
{
    if (previous == NULL) {
        *begin = current->next;
    } else {
        previous->next = current->next;
    }
    free(current->type);
    free(current);
}

void del4(linked_list_t *current, linked_list_t
    *previous, linked_list_t **begin, char **args)
{
    if (current->id == my_atoi(args[0])) {
        del3(current);
        del2(current, previous, begin);
    }
}

int del(void *data, char **args)
{
    linked_list_t **begin = (linked_list_t **)data;
    linked_list_t *current = *begin;
    linked_list_t *previous = NULL;

    if (type_strdel(args) != 0) {
        return 84;
    }
    if (count_lignedel(args) == 1) {
        while (current != NULL) {
            del4(current, previous, begin, args);
            previous = current;
            current = current->next;
        }
    } else {
        return 84;
    }
    return 0;
}
