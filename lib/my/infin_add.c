/*
** EPITECH PROJECT, 2020
** infin_add
** File description:
** project cpool
*/

#include <unistd.h>
#include "../../include/my.h"

char *infin_add(char *nbr1, char *nbr2)
{
    char *n1 = my_revstr(my_strdup2(nbr1));
    char *n2 = my_revstr(my_strdup2(nbr2));

    if (nbr2[0] == '-' && nbr2[0] == '-') {
        n1[my_strlen(n1) - 1] = '\0';
        n2[my_strlen(n2) - 1] = '\0';
        n1 = my_revstr(my_define_positive(n1, n2));
        n1[my_strlen(n1)] = '-';
        n1[my_strlen(n1)+1] = '\0';
        n1 = my_revstr(n1);
    }
    if (nbr1[0] != '-' && nbr2[0] != '-')
        n1 = my_define_positive(n1, n2);
    if (nbr1[0] == '-' && nbr2[0] != '-')
        n1 = my_define_negative(n2, n1);
    if (nbr1[0] != '-' && nbr2[0] == '-')
        n1 = my_define_negative(n1, n2);
    my_putstr(n1);
    return (n1);
}
