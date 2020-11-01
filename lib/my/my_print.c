/*
** EPITECH PROJECT, 2020
** print
** File description:
** infinadd
*/

#include <unistd.h>
#include "../../include/my.h"

void my_print(char *str)
{
    int p = 0;

    while (str[p] != '\0') {
        my_putchar(str[p]);
        p++;
    }
    my_putchar(10);
}
