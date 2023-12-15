/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday06-marin.lagie
** File description:
** my_strcmp.c
*/

#include "organized.h"

int my_strcmp(const char *s1, const char *s2)
{
    int i = 0;

    while (s1[i] != '\0' && s2[i] != '\0') {
        if (s1[i] < s2[i]) {
            return 1;
        }
        if (s1[i] > s2[i]) {
            return -1;
        }
        i++;
    }
    if (s1[i] == '\0' && s2[i] != '\0') {
        return -1;
    }
    if (s1[i] != '\0' && s2[i] == '\0') {
        return 1;
    }
    return 0;
}
