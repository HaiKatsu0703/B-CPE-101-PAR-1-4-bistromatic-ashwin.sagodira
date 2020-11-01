/*
** EPITECH PROJECT, 2020
** negative
** File description:
** infinadd
*/

#include "../../include/my.h"

char *clean(char *na, int r, int m)
{
    int s = 0;

    if (na[m - 1] == '0')
        s = 1;
    if (r == 1)
        na[m - 1] = na[m - 1] - 1;
    while (na[m - 1] == '0') {
        na[m - 1] = '\0';
        m--;
    }
    if (na[0] == '\0') {
        na[0] = '0';
        na[1] = '\0';
    } else if (s == 1) {
        na[m] = '-';
        na[m + 1] = '\0';
    }
    return (my_revstr(na));
}

char *add_neg2(char *na, int r, int m)
{
    int p = 0;

    while (na[m] != '\0' && na[m] != '-') {
        p = CTOI(na[m]) - r;
        if (p < 0) {
            na[m] = ITOC(CTOI(na[m] + 10) - r);
            r = 1;
        } else {
            na[m] = ITOC(p);
            r = 0;
        }
        m++;
    }
    na = clean(na, r, m);
    return (na);
}

char *add_neg(char *na, char *nb)
{
    int m = 0;
    int r = 0;
    int p = 0;

    while (nb[m] != '-' && nb[m] != '\0') {
        p = CTOI(na[m]) - CTOI(nb[m]) - r;
        if (p < 0) {
            na[m] = ITOC(CTOI(na[m] + 10) - CTOI(nb[m]) - r);
            r = 1;
        } else {
            na[m] = ITOC(p);
            r = 0;
        }
        m++;
    }
    na = add_neg2(na, r, m);
    return (na);
}
