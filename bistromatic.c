/*
** EPITECH PROJECT, 2020
** Bistromatic gros projet.
** File description:
** The goal of this project is to write a program that will display the result of an evaluated mathematical ex-pression. The expression will be composed of infinite integers that can be expressed in any base.The program must handle the following operators:+-'*'/%, parentheses, operation priorities and syntax errors,but not float numbers.
*/

#include <unistd.h>
#include "include/my.h"
#include <stdio.h>

int chiant(int i, char *str)
{
    if (str[i] == ')') {
        i++;
        if (str[i] == '+' || str[i] == '-' || str[i] == '*' || str[i] == '%'
            || str[i] == '/' || str[i] == ')' || str[i] == '\0')
            return 0;
        else {
            my_putstr("syntaxe error");
            return 84;
        }
    } else {
        i--;
        if (str[i] == '+' || str[i] == '-' || str[i] == '*'
            || str[i] == '%' || str[i] == '/' || str[i] == '(')
            return 0;
        else {
            my_putstr("syntaxe error");
            return 84;
        }
    }
    return 0;
}

int error(char *str)
{
    int j = 0;
    int k = 0;
    
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ')') {
            j++;
            if (chiant(i, str) == 84)
                return 84;
        }
        if (str[i] == '(') {
            k++;
            if (chiant(i, str) == 84)
                return 84;
        }
    }
    if (j != k) {
        my_putstr("syntaxe error");
        return 84;
    }
    return 0;
}

int isolate_calc(int i, int a, char *tmp)
{
    int j = 0;
    int k = a;
    
    while (tmp[j] != tmp[a]) {
        tmp[j] = tmp[k];
        k++;
    }
    tmp[k] = '\0';
    my_putstr(tmp);
    return 0;
}

int where_to_start(char *str, char *defnb, char *defop, char* k)
{
    int a = 0;
    int i = 0;
    char *tmp;

    translate(str, defnb, defop);
    //must have nb1 and nb2 from str, need to isolate thoses strings
    tmp = str;
    //my_putstr(tmp);
    if (error(str) == 84)
        return 0;
/*    while (str[i] != ')') {
        if (str[i] == '(')
            a = i;
        i++;
    }
    my_put_nbr(a);
    tmp = isolate_calc(i, a, tmp);
    //tmp = res_par(tmp); resultat du calcul des parentheses.
    //infin_add(nb1, nb2);
    */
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
    where_to_start(buff, argv[1], argv[2], argv[3]);
    return 0;
}
