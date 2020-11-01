/*
** EPITECH PROJECT, 2020
** translate
** File description:
** Translate the string with the good char ex : 1+1 -> l!l
*/

#include "../../include/my.h"
#include <unistd.h>

char *translate_str(char *str, char *defnb, char *defop, char *refop)
{
    char *refnb = "0123456789";
    int i = 0;

    for (int j = 0; str[j] != '\0'; j++) {
        for (int a = 0; defnb[a] != '\0'; a++) {
            i = j;
            if (str[i] == defnb[a]) {
                str[i] = refnb[a];
                i++;
            }
        }
        for (int a = 0; defop[a] != '\0'; a++) {
            i = j;
            if (str[i] == defop[a]) {
                str[i] = refop[a];
                i++;
            }
        }
    }
    return str;
}

char *rev_translate2(char *str, char *defop, char *refop, int i)
{
    for (int a = 0; defop[a] != '\0'; a++) {
        if (str[i] == refop[a]) {
            str[i] = defop[a];
            i++;
        }
    }
    return str;
}

char *rev_translate(char *str, char *defnb, char *defop)
{
    char *refop = "()+-*/%";
    char *refnb = "0123456789";
    int i = 0;

    for (int j = 0; str[j] != '\0'; j++) {
        for (int a = 0; defnb[a] != '\0'; a++) {
            i = j;
            if (str[i] == refnb[a]) {
                str[i] = defnb[a];
                i++;
            }
        }
        i = j;
        rev_translate2(str, defop, refop, i);
    }
    return str;
}

int translate(char *str, char *defnb, char *defop)
{
    char *refop = "()+-*/%";
    int i = my_strlen(str);

    translate_str(str, defnb, defop, refop);
    return 0;
}
