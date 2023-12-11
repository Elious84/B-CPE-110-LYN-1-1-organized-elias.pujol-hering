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

int del2(linked_list_t *current, linked_list_t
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
        if (strcmp(current->data, args[1]) == 0) {
            del2(current, previous, begin);
        }
        previous = current;
        current = current->next;
    }
    return 0;
}
