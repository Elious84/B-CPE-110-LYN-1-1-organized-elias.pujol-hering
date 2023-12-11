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

int add(void *data, char **args)
{
    linked_list_t **begin = (linked_list_t **)data;
    linked_list_t *new_bloc = (linked_list_t *)malloc(sizeof(linked_list_t));

    if (new_bloc == NULL) {
        return 84;
    }
    new_bloc->data = strdup(args[1]);
    if (new_bloc->data == NULL) {
        free(new_bloc);
        return 84;
    }
    new_bloc->next = *begin;
    *begin = new_bloc;
    return 0;
}
