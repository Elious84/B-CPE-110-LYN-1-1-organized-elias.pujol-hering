/*
** EPITECH PROJECT, 2023
** B-CPE-110 : Shell Boostrap
** File description:
** bootstrap.h
*/

#ifndef BOOTSTRAP_H
    #define BOOTSTRAP_H

typedef struct arg {
    int i;
    int id;
} arg_t;

typedef struct linked_list_s {
    char *type;
    char *name;
    int id;
    struct linked_list *prev;
    struct linked_list_s *next;
} linked_list_t;

void insertion_sort(linked_list_t **begin);
void insertion_id(linked_list_t **begin);
void insertion_args(linked_list_t **begin, char *str);
int my_strcmp2(const char *s1, const char *s2);
int my_strcmp(const char *s1, const char *s2);
int count_lignedel(char **args);
int count_ligne(char **args);
int my_atoi(const char *str);
int my_strlen(char const *str);
int my_putstr(char const *str);
char *my_strdup(char const *src);
void my_putchar(char c);
void my_put_nbr(int nb);
int my_strmaj(char *str);
int my_strmin(char *str);

#endif /* BOOTSTRAP_H */
