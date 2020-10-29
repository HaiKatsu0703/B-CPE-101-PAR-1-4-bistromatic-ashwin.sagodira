/*
** EPITECH PROJECT, 2020
** Bistromatic gros projet.
** File description:
** The goal of this project is to write a program that will display the result of an evaluated mathematical ex-pression. The expression will be composed of infinite integers that can be expressed in any base.The program must handle the following operators:+-'*'/%, parentheses, operation priorities and syntax errors,but not float numbers.
*/

#include <unistd.h>
#include "include/my.h"

int chiant(int i, char *str)
{
    if (str[i] == ')') {
        i++;
        if (str[i] == '+' || str[i] == '-' || str[i] == '*' || str[i] == '%'
            || str[i] == '/' || str[i] == ')' || str[i] == '\n')
            return 0;
        else {
            return 84;
        }
    } else {
        i--;
        if (str[i] == '+' || str[i] == '-' || str[i] == '*'
            || str[i] == '%' || str[i] == '/' || str[i] == '(')
            return 0;
        else {
            return 84;
        }
    }
    return 0;
}

int error(char *str)
{
    int j = 0;
    int k = 0;

    for (int i = 0; str[i] != '\n'; i++) {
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
        return 84;
    }
    return 0;
}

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
    my_putstr(tmp);
    return tmp;
}

char *integrate_res(char *str, char *tmp, int i, int a)
{
    int k = my_strlen(tmp);
    int l = i;
    char fin[my_strlen(str) - i];

    i++;
    for (int j = 0; i < my_strlen(str); j++) {
        fin[j] = str[i];
        i++;
    }
    for (int j = 0; j < k; j++) {
        str[a] = tmp[j];
        a++;
    }
    for (int j = 0; fin[j] != '\n'; j++) {
        str[a] = fin[j];
        a++;
    }
    str[a] = '\0';
    my_putstr(str);
    return str;
}

int where_to_start(char *str, char *defnb, char *defop, char *k)
{
    int a = 0;
    int i = 0;
    char *tmp;
    char testmp[] = "1090";

    translate(str, defnb, defop);
    tmp = str;
    if (error(str) == 84) {
        my_putstr("syntaxe error");
        return 0;
    }
    while (str[i] != ')') {
        if (str[i] == '(')
            a = i;
        i++;
    }
    //isolate_calc(i, a, tmp);
    //my_putstr(tmp);
    //tmp = res_par(tmp); resultat du calcul des parentheses.
    //envoyer tmp dans fonction de ashwin
    //integrate_res(str, testmp, i, a);
    //faire un if qui renvoi le integrate res si y a encore des parenthese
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
        my_putstr("syntax error");
        return 84;
    }
    where_to_start(buff, argv[1], argv[2], argv[3]);
    return 0;
}
