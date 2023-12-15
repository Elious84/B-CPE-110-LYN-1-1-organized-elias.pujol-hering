/*
** EPITECH PROJECT, 2023
** B-CPE-110-LYN-1-1-organized-elias.pujol-hering
** File description:
** sort.c
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "organized.h"
int sort(void *data, char **args)
{
    linked_list_t **begin = (linked_list_t **)data;

    if (args[0] == NULL) {
        return 84;
    }
    if (my_strcmp(args[0], "NAME") == 0) {
        insertion_sort(begin);
        return 0;
    }
    if (my_strcmp(args[0], "TYPE") == 0) {
        insertion_sort(begin);
        return 0;
    }
    if (my_strcmp(args[0], "ID") == 0) {
        insertion_id(begin);
        return 0;
    }
    return 0;
}
