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

void insertion_id2(linked_list_t **begin,
    linked_list_t *sorted, linked_list_t *current)
{
    linked_list_t *temp = sorted;

    while (temp->next != NULL && temp->next->id < current->id) {
        temp = temp->next;
    }
    current->next = temp->next;
    temp->next = current;
}

void insertion_id(linked_list_t **begin)
{
    linked_list_t *next;
    linked_list_t *sorted;
    linked_list_t *current;

    if (*begin == NULL || (*begin)->next == NULL) {
        return;
    }
    sorted = NULL;
    current = *begin;
    while (current != NULL) {
        next = current->next;
        if (sorted == NULL || sorted->id >= current->id) {
            current->next = sorted;
            sorted = current;
        } else {
            insertion_id2(begin, sorted, current);
        }
        current = next;
    }
    *begin = sorted;
}
