/*
** EPITECH PROJECT, 2020
** infin_add
** File description:
** project cpool
*/

#include <unistd.h>
#include "../../include/my.h"
#include <stdlib.h>

char *infin_add(char *nbr1, char *nbr2)
{
    char *n1 = my_revstr(my_strdup2(nbr1));
    char *n2 = my_revstr(my_strdup2(nbr2));

    if (nbr1[0] == '-' && nbr2[0] == '-') {
        n1 = my_revstr(n1);
        n1 = my_revstr(del_minus(n1));
        n2 = my_revstr(n2);
        n2 = my_revstr(del_minus(n2));
        n1 = add_minus(my_define_positive(n1, n2));
    }
    if (nbr1[0] != '-' && nbr2[0] != '-')
        n1 = my_define_positive(n1, n2);
    if (nbr1[0] == '-' && nbr2[0] != '-')
        n1 = my_define_negative(n2, n1);
    if (nbr1[0] != '-' && nbr2[0] == '-') {
        n1 = my_define_negative(n1, n2);
    }
    return (n1);
}
