/*
** EPITECH PROJECT, 2023
** B-CPE-110-LYN-1-1-organized-elias.pujol-hering
** File description:
** disp.c
*/

#include "organized.h"
#include <stdlib.h>
#include <stdio.h>

int disp(void *data, char **args)
{
    linked_list_t **begin = (linked_list_t **)data;
    linked_list_t *current = *begin;

    if (begin == NULL) {
        exit(84);
    }
    while (current != NULL) {
        my_putstr(current->type);
        my_putstr(" n°");
        my_put_nbr(current->id);
        my_putstr(" - ");
        my_putchar('"');
        my_putstr(current->name);
        my_putchar('"');
        my_putchar('\n');
        current = current->next;
    }
    return 0;
}
