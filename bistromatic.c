/*
** EPITECH PROJECT, 2020
** Bistromatic gros projet.
** File description:
** The goal of this project is to write a program that will display the result of an evaluated mathematical ex-pression. The expression will be composed of infinite integers that can be expressed in any base.The program must handle the following operators:+-'*'/%, parentheses, operation priorities and syntax errors,but not float numbers.
*/

#include <unistd.h>
#include "include/my.h"
#include <stdio.h>

int error(char *str)
{
    int j = 0;
    int k = 0;
    
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ')')
            j++;
        if (str[i] == '(')
            k++;
    }
    if (j != k)
        my_putstr("syntaxe error\n");
}

int where_to_start(char *str, char *defnb, char *defop, char* k)
{
    int a = 0;
    int i = 0;
    char *tmp = str;
    
    str = translate(str, defnb, defop);
    //must have nb1 and nb2 from str, need to isolate thoses strings
    error(str);
    while (str[i] != ')') {
        i++;
    }
    //infin_add(nb1, nb2);
    return 0;
}

int main(int argc, char **argv)
{
    int buff_size = 6666666;
    char buff[buff_size + 1];
    int offset = 0;
    int len = read(0, buff + offset, buff_size - offset);

    while (len > 0) {
        offset = offset + len ;
        len = read(0, buff + offset, buff_size - offset);
    }
    buff[offset] = '\0';
    if (len < 0)
        return (84);
    if (argc != 3)
        return (84);
    where_to_start(buff, argv[1], argv[2], argv[3]);
    return 0;
}
