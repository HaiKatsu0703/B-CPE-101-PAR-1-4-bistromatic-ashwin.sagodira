/*
** EPITECH PROJECT, 2020
** put or add minus before number
** File description:
** bistromatic
*/

#include "../../include/my.h"

char *add_minus(char *str)
{
    if (str[0] != '-') {
        my_revstr(str);
        str[my_strlen(str)] = '-';
        str[my_strlen(str) + 1] = '\0';
        my_revstr(str);
    }
    return (str);
}

char *del_minus(char *str)
{
    if (str[0] == '-') {
        my_revstr(str);
        str[my_strlen(str) - 1] = '\0';
        my_revstr(str);
    }
    return (str);
}
