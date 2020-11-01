/*
** EPITECH PROJECT, 2020
** infin modulo
** File description:
** bistromatic cpool
*/

#include <unistd.h>
#include "../../include/my.h"
#include <stdlib.h>

int compare(char *n1, char *n2)
{
    int m = my_strlen(n1);
    int n = my_strlen(n2);
    int p = 0;

    if (my_strlen(n1) < my_strlen(n2))
        return (1);
    if (my_strlen(n1) > my_strlen(n2))
        return (0);
    while (n1[p] != '\0' && n2[p] != '\0') {
        if (CTOI(n1[p]) > CTOI(n2[p]))
            return (0);
        if (CTOI(n1[p]) < CTOI(n2[p]))
            return (1);
        p++;
    }
    if (n1[p] != '\0' && n2[p] == '\0')
        return (1);
    else 
        return (2);
}

char *mod_pos2(char *nbr1, char *save, char *str)
{
    save = add_minus(save);
    str = infin_add(str, save);
    save = add_minus(str);
    nbr1 = infin_add(nbr1, save);
    nbr1 = del_minus(nbr1);
    return (nbr1);
}

char *mod_pos(char *nbr1, char *nbr2)
{
    int c = 0;
    char *str = malloc(sizeof(char) * (my_strlen(nbr1) + my_strlen(nbr2)+1));
    char *save = my_strdup2(nbr2);
    
    while (c == 0) {
        c = compare(nbr1, str);
        if (c == 0)
            str = infin_add(str, nbr2);
        if (c == 2) {
            nbr1 = "0";
            return (nbr1);
        }
    }
    nbr1 = mod_pos2(nbr1, save, str);
    return (nbr1);
}

char *infin_mod(char *nbr1, char *nbr2)
{
    int c = 0;

    if (nbr1[0] == '-' && nbr2[0] != '-')
        nbr2 = add_minus(my_strdup2(nbr2));
    if (nbr1[0] != '-' && nbr2[0] == '-')
        nbr2 = del_minus(nbr2);
    if (nbr1[0] != '-' && nbr2[0] != '-') {
        c = compare(nbr1, nbr2);
        if (c == 1)
            return (nbr1);
        nbr1 = mod_pos(nbr1, nbr2);
    }
    if (nbr1[0] == '-' && nbr2[0] == '-') {
        nbr1 = del_minus(nbr1);
        nbr2 = del_minus(nbr2);
        c = compare(nbr1, nbr2);
        if (c == 1 || c == 2)
            return (add_minus(nbr1));
        nbr1 = add_minus(mod_pos(nbr1, nbr2));
    }
    return (nbr1);
}
