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

void del3(linked_list_t *current)
{
    my_putstr(current->data);
    my_putstr(" n°");
    my_put_nbr(current->id);
    my_putstr(" - ");
    my_putchar('"');
    my_putstr(current->element);
    my_putchar('"');
    my_putchar(' ');
    my_putstr("deleted");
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
    free(current->data);
    free(current);
}

int del(void *data, char **args)
{
    linked_list_t **begin = (linked_list_t **)data;
    linked_list_t *current = *begin;
    linked_list_t *previous = NULL;

    while (current != NULL) {
        if (current->id == my_atoi(args[0])) {
            del3(current);
            del2(current, previous, begin);
        }
        previous = current;
        current = current->next;
    }
    return 0;
}
