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
    linked_list_t *new_bloc = malloc(sizeof(linked_list_t));

    for (int i = 0; args[i]; i++)
        printf("%s\n", args[i]);
    if (new_bloc == NULL) {
        return 84;
    }
    new_bloc->data = strdup(args[0]);
    printf("new data = %s\n", new_bloc->data);
    if (new_bloc->data == NULL) {
        free(new_bloc);
        return 84;
    }
    new_bloc->next = *begin;
    *begin = new_bloc;
    printf("data %s\n", (*((linked_list_t **)data))->data);
    return 0;
}
