/*
** EPITECH PROJECT, 2020
** error
** File description:
** fonction pour bistro, gestion d'erreur
*/

#include "../../include/my.h"

int chiant(int i, char *str)
{
    if (str[i] == ')') {
        i++;
        if (str[i] == '+' || str[i] == '-' || str[i] == '*' || str[i] == '%'
            || str[i] == '/' || str[i] == ')' || str[i] == '\n')
            return 0;
        else
            return 84;
    } else {
        i--;
        if (str[i] == '+' || str[i] == '-' || str[i] == '*'
            || str[i] == '%' || str[i] == '/' || str[i] == '(')
            return 0;
        else
            return 84;
    }
    return 0;
}

int error(char *str, char *n)
{
    int j = 0;
    int k = 0;

    for (int i = 0; str[i] != '\n'; i++) {
        if (str[i] == ')') {
            j++;
            if (chiant(i, str) == 84)
                return 84;
        }
        if (str[i] == '(') {
            k++;
            if (chiant(i, str) == 84)
                return 84;
        }
    }
    if (my_strlen(str) - 1 != my_getnbr(n))
        return 84;
    if (j != k)
        return 84;
    return 0;
}
