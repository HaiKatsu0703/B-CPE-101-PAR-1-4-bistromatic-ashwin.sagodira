/*
** EPITECH PROJECT, 2020
** infin mult
** File description:
** bistro
*/

#include <unistd.h>
#include "../../include/my.h"
#include <stdlib.h>

char *fill_zero(char *str, int o)
{
    int m = my_strlen(str) - 1;

	str = my_revstr(str);
    while (o != 0) {
        str[m] = '0';
        m--;
        o--;
    }
    return (my_revstr(str));
}

char *my_mult(char *n1, char *n2, char *result, char *save)
{
    int m = 0;
    int r = 0;
    int p = 0;
    int o = 0;

    while (n2[o] != '\0') {
        r = CTOI(n1[m]) * CTOI(n2[o]) + r;
        if (r > 9) {
            save[p] = ITOC(r % 10);
            r = r / 10;
        } else {
            save[p] = ITOC(r);
            r = 0;
        }
        p++;
        m++;
        if (n1[m] == '\0' && save[p] == 0 && r != 0) {
            save[p] = ITOC(r);
            save[p + 1] = '\0';
            r = 0;
        }
        if (n1[m] == '\0') {
            o++;
            result = infin_add(result, my_revstr(save));
            save = fill_zero(save, o);
            p = o;
            m = 0;
        }
    }
    return (result);
}

char *my_define_mult(char *n1, char *n2)
{
    int m = my_strlen(n1);
    int n = my_strlen(n2);
    char *result = malloc(sizeof(char) * (my_strlen(n1) + my_strlen(n2) + 1));
    char *save = malloc(sizeof(char) * (my_strlen(n1) + 1));

    result[my_strlen(n1) + my_strlen(n2)] = '\0';
    save[my_strlen(n1)] = '\0';
    if (m > n)
        n1 = my_mult(n1, n2, result, save);
    if (m < n)
        n1 = my_mult(n2, n1, result, save);
    if (m == n)
        n1 = my_mult(n1, n2, result, save);
    return (n1);
}

char *infin_mult(char *nbr1, char *nbr2)
{
    char *n1 = my_revstr(my_strdup(nbr1));
    char *n2 = my_revstr(my_strdup(nbr2));

    if (nbr1[0] != '-' && nbr2[0] != '-')
        n1 = my_define_mult(n1, n2);
    if (nbr1[0] == '-' && nbr2[0] == '-') {
        n1[my_strlen(n1) - 1] = '\0';
        n2[my_strlen(n2) - 1] = '\0';
        n1 = my_define_mult(n1, n2);
    }
    if (nbr1[0] == '-' && nbr2[0] != '-') {
        n1[my_strlen(n1) - 1] = '\0';
        n1 = add_minus(my_define_mult(n2, n1));
    }
    if (nbr1[0] != '-' && nbr2[0] == '-') {
        n2[my_strlen(n2) - 1] = '\0';
        n1 = add_minus(my_define_mult(n1, n2));
    }
    return (n1);
}
