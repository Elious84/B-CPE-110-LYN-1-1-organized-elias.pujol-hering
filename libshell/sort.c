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

void insert_node2(linked_list_t **begin, linked_list_t *node)
{
    linked_list_t *current = *begin;

    while (current->next != NULL &&
        strcmp(current->next->name, node->name) < 0) {
        current = current->next;
    }
    node->next = current->next;
    current->next = node;
}

void insert_node(linked_list_t **begin, linked_list_t *node)
{
    if (*begin == NULL || strcmp((*begin)->name, node->name) >= 0) {
        node->next = *begin;
        *begin = node;
    } else {
        insert_node2(begin, node);
    }
}

void insertion_sort(linked_list_t **begin)
{
    linked_list_t *fin = NULL;
    linked_list_t *current = *begin;
    linked_list_t *next;

    while (current != NULL) {
        next = current->next;
        insert_node(&fin, current);
        current = next;
    }
    *begin = fin;
}

int sort(void *data, char **args)
{
    linked_list_t **begin = (linked_list_t **)data;

    if (*begin == NULL) {
        return 0;
    }
    if (my_strcmp(args[0], "NAME") == 0) {
        insertion_sort(begin);
        return 0;
    }
    if (my_strcmp(args[0], "TYPE") == 0) {
        printf("salut\n");
        return 0;
    }
    if (my_strcmp(args[0], "ID") == 0) {
        printf("salut1\n");
        return 0;
    }
    return 0;
}
