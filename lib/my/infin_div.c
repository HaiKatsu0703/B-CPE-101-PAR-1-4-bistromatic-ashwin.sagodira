/*
** EPITECH PROJECT, 2020
** infin division
** File description:
** bistromatic
*/

#include <unistd.h>
#include "../../include/my.h"
#include <stdlib.h>

char *div1(char *nbr1, char *nbr2)
{
    char *save = nbr2;
    char *str = "1";
    char *str1 = "1";
    int c = 0;

    if (compare(nbr1, nbr2) == 1)
        return (infin_add(str, add_minus(my_strdup2(str1))));
    while (c == 0) {
        str = infin_add(str, str1);
        nbr2 = infin_mult(save, str);
        c = compare(nbr1, nbr2);
        if (c == 1) {
            str = infin_add(str, add_minus(my_strdup2(str1)));
            return (str);
        }
        if (c == 2)
            return (str);
    }
}

char *infin_div(char *nbr1, char *nbr2)
{
    if (nbr1[0] != '-' && nbr2[0] != '-')
        nbr1 = div1(nbr1, nbr2);
    if (nbr1[0] == '-' && nbr2[0] == '-')
        nbr1 = div1(del_minus(nbr1), del_minus(nbr2));
    if (nbr1[0] == '-' && nbr2[0] != '-') {
        nbr1 = del_minus(nbr1);
        nbr1 = add_minus(div1(nbr1, nbr2));
    }
    if (nbr1[0] != '-' && nbr2[0] == '-') {
        nbr2 = del_minus(nbr2);
        nbr1 = add_minus(div1(nbr1, nbr2));
    }
    if (nbr1[0] == '-' && nbr1[1] == '0')
        del_minus(nbr1);
    return (nbr1);
}
