/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday04-marin.lagie
** File description:
** my_putstr.c
*/

int my_strmin(char *str)
{
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] < 97 && str[i] > 122) {
            return 0;
        }
    }
    return 1;
}
