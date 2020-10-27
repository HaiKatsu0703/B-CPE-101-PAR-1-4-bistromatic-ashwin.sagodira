/*
** EPITECH PROJECT, 2020
** strdup
** File description:
** infinadd
*/

#include "../../include/my.h"
#include <stdlib.h>

char *my_strdup2(char const *arc)
{
    char *str;
    int i = 0;

    while (arc[i] != '\0') {
        i = i + 1;
    }
    str = malloc(sizeof(char) * (i + 1));
    i = 0;
    while (arc[i] != '\0') {
        str[i] = arc[i];
        i = i + 1;
    }
    str[i] = '\0';
    return (str);
}
