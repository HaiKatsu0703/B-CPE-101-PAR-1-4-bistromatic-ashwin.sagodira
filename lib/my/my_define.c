/*
** EPITECH PROJECT, 2020
** define
** File description:
** infinadd
*/

#include <unistd.h>
#include "../../include/my.h"

char *my_define_positive(char *n1, char *n2)
{
    int m = my_strlen(n1);
    int n = my_strlen(n2);

    if (m > n)
        n1 = add(n1, n2);
    if (n > m)
        n1 = add(n2, n1);
    if (m == n)
        n1 = add(n1, n2);
    return (n1);
}

int compare_neg(char *na, char *nb)
{
    int m = my_strlen(na) - 1;
    int n = my_strlen(nb) - 2;
    int a = 0;
    int b = 0;

    while (m + 1 != 0 && n + 1 != 0) {
        a = CTOI(na[m]);
        b = CTOI(nb[n]);
        if (a > b)
            return (1);
        if (a < b)
            return (0);
        m--;
        n--;
    }
    return (1);
}

char *my_define_negative(char *na, char *nb)
{
    int m = my_strlen(na);
    int n = my_strlen(nb) - 1;
    int c = compare_neg(na, nb);

    if (m > n)
        na = add_neg(na, nb);
    if (m < n)
        na = add_neg(nb, na);
    if (m == n) {
        if (c == 1)
            na = add_neg(na, nb);
        if (c == 0)
            na = add_neg(nb, na);
    }
    return (na);
}
