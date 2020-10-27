/*
** EPITECH PROJECT, 2020
** my_result
** File description:
** fonction pour eval_expr.
*/

#include "../../include/my.h"

int my_result(int a, char *op, int b)
{
    int result = 0;

    if (op[0] == '+')
        result = a + b;
    else if (op[0] == '-')
        result = a - b;
    else if (op[0] == '*')
        result = a * b;
    else if (op[0] == '/')
        result = a / b;
    else if (op[0] == '%')
        result = a % b;
    else {
        return 84;
        my_putchar('0');
    }
    return result;
}
