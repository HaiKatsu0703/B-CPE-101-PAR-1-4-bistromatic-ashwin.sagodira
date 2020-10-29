/*
** EPITECH PROJECT, 2020
** split_nb
** File description:
** split un str d'un calcul en plusieurs str pour le donner a infin_*
*/

#include "include/my.h"
#include <unistd.h>

char *split_nb(char *tmp)
{
    int i = 0;
    char op[1];
    char *nb1 = tmp;
    char *nb2 = tmp;

    while (tmp[i] != '*' || tmp[i] != '/' || tmp[i] != '%'
           || tmp[i] != '\0') {
        my_putchar('A');
        i++;
    }
    op[0] = tmp[i];
    my_putchar(op[0]);
    //if (tmp[i] == '-')
    //op[0] = tmp[i];
    /*while (tmp[i] > '0' && tmp[i] < '9')
        i++;
    for (int j = 0; nb2[j] != '\0'; j++) {
        nb1[j] = tmp[i];
    }
    */
    return tmp;
}

int main()
{
    char a[] = "12+3*4";
    split_nb(a);
    return 0;
}
