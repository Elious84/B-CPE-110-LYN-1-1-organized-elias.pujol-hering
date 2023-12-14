/*
** EPITECH PROJECT, 2023
** B-CPE-110-LYN-1-1-organized-elias.pujol-hering
** File description:
** delete.c
*/

#include <stdlib.h>
#include <stdio.h>
#include <string.h>

int count_lignedel(char **args)
{
    int i = 0;

    while (args[i] != NULL) {
        i++;
    }
    if (i != 1) {
        return 0;
    }
    return 1;
}
