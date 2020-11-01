/*
** EPITECH PROJECT, 2020
** Bistromatic gros projet.
** File description:
** The goal of this project is to write a program that will display the result of an evaluated mathematical ex-pression. The expression will be composed of infinite integers that can be expressed in any base.The program must handle the following operators:+-'*'/%, parentheses, operation priorities and syntax errors,but not float numbers.
*/

#include <stdio.h>
#include <unistd.h>
#include "include/my.h"
#include <stdlib.h>

char *isolate_calc(int i, int a, char *tmp)
{
    int j = 0;
    int k = a + 1;

    if (a == 0)
        return tmp;
    while(k < i) {
        tmp[j] = tmp[k];
        k++;
        j++;
    }
    tmp[j] = '\0';
    return tmp;
}

char *integrate_res(char *str, char *tmp, int i, int a)
{
    int k = my_strlen(tmp);
    int l = i;
    char *fin = malloc(sizeof(char *) * my_strlen(str));// - i);

    i++;
    for (int j = 0; i < my_strlen(str); j++) {
        fin[j] = str[i];
        i++;
    }
    for (int j = 0; j < k; j++) {
        str[a] = tmp[j];
        a++;
    }
    for (int j = 0; fin[j] != '\0'; j++) {
        str[a] = fin[j];
        a++;
    }
    str[a] = '\0';
    return str;
}

int next(char *str, char *defnb, char *defop)
{
    int a = 0;
    int i = 0;
    char *tmp = my_strdup2(str);
    int h = 0;

    while (str[i] != ')') {
        if (str[i] == '(')
            a = i;
        i++;
    }
    if (a != 0) {
        isolate_calc(i, a, tmp);
        if (tmp[h] == '-' && tmp[h + 1] == '-') {
            for (int b = 2; b < my_strlen(tmp); b++) {
                tmp[h] = tmp[b];
                h++;
            }
            str[my_strlen(tmp) - 3] = '\0';
        }
    }
    else {
        if (str[h] == '-' && str[h + 1] == '-') {
            for (int b = 2; b < my_strlen(str); b++) {
                str[h] = str[b];
                h++;
            }
            str[my_strlen(str) - 3] = '\0';
            rev_translate(str, defnb, defop);
            my_putstr(str);
            return 0;
        }
        str = split_nbr(str, a);
        rev_translate(str, defnb, defop);
        my_putstr(str);
        return 0;
    }
    tmp = split_nbr(tmp, a);
    integrate_res(str, tmp, i, a);
    next(str, defnb, defop);
    return 0;
}

int where_to_start(char *str, char *defnb, char *defop, char *k)
{
    translate(str, defnb, defop);
    if (error(str, k) == 84) {
        my_putstr(SYNTAX_ERROR_MSG);
        return 0;
    }
    if (next(str, defnb, defop) == 0) {
        return 0;
    }
    return 0;
}

int main(int argc, char **argv)
{
    int buff_size = 4096;
    char buff[buff_size + 1];
    int offset = 0;
    int len = read(0, buff + offset, buff_size - offset);
    char *str;

    while (len > 0) {
        offset = offset + len ;
        len = read(0, buff + offset, buff_size - offset);
    }
    buff[offset] = '\0';
    if (len < 0)
        return (84);
    if (argc != 4) {
        my_putstr(SYNTAX_ERROR_MSG);
        return 84;
    }
    where_to_start(buff, argv[1], argv[2], argv[3]);
    return 0;
}
