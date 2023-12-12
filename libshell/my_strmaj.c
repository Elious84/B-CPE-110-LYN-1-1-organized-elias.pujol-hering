/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday04-marin.lagie
** File description:
** my_putstr.c
*/

int my_strmaj(char *str)
{
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] > 65 && str[i] < 90) {
            return 1;
        }
    }
    return 0;
}
