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

    if (data == NULL)
        printf("data is null\n");
    printf("data %s\n", (char *)((linked_list_t *)data)->data);
    while (begin != NULL) {
        printf("data %s ", (char *)current->data);
        current = current->next;
    }
    printf("NULL\n");
    return 0;
}
