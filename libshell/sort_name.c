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

void insert_nodetype(linked_list_t **begin, linked_list_t *node)
{
    linked_list_t *current = *begin;

    while (current->next != NULL &&
        my_strcmp(current->next->name, node->name) == 1) {
        current = current->next;
    }
    node->next = current->next;
    current->next = node;
}

void insert_node(linked_list_t **begin, linked_list_t *node)
{
    if (*begin == NULL || my_strcmp((*begin)->name, node->name) >= 0) {
        node->next = *begin;
        *begin = node;
    } else {
        insert_nodetype(begin, node);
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
