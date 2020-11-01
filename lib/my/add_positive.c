/*
** EPITECH PROJECT, 2020
** addition positive
** File description:
** infinadd
*/

#include <unistd.h>
#include "../../include/my.h"

char *add2(char *nmax, int r, int m)
{
    while (nmax[m] != '\0') {
        r = CTOI(nmax[m]) + r;
        if (r > 9) {
            nmax[m] = ITOC(r % 10);
            r = 1;
        } else {
            nmax[m] = ITOC(r);
            r = 0;
        }
        m++;
    }
    if (r == 1) {
        nmax[m] = '1';
        nmax[m + 1] = '\0';
    }
    return (my_revstr(nmax));
}

char *add(char *nmax, char *nmin)
{
    int m = 0;
    int r = 0;
    
    while (nmin[m] != '\0') {
        r = CTOI(nmin[m]) + CTOI(nmax[m]) + r;
        if (r > 9) {
            nmax[m] = ITOC(r % 10);
            r = 1;
        } else {
            nmax[m] = ITOC(r);
            r = 0;
        }
        m++;
    }
    nmax = add2(nmax, r, m);
    return (nmax);
}
