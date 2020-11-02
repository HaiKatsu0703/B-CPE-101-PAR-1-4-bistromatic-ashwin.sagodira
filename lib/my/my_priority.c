/*
** EPITECH PROJECT, 2020
** my_priority
** File description:
** priority and operation
*/

#include "../../include/my.h"
#include <stdlib.h>
#include <string.h>

char *split_nbr(char *str, int w)
{
    int a = 0;
    
    if (w == 0)
        str[my_strlen(str) - 1] = '\0';
    for (int i = 0; i < my_strlen(str); i++) {
        if (str[i] == '+' || str[i] == '-' || str[i] == '*' ||
            str[i] == '/' ||  str[i] == '%') {
            if (str[i] != '-')
                a++;
            if (str[i] == '-' && (str[i - 1] >= '0' && str[i - 1] <= '9'))
                a++;
        }
    }
    
    int nbstr = 2 * a + 1;
    char **tab = malloc(sizeof(char *) * (nbstr));
    int l = 0;
    int i = 0;
    int j;
    int isneg = 0;
    int dbneg = 0;
    
    while (i < my_strlen(str)) {

        j = 0;
        if (!i && str[i] == '-')
            isneg = 1;
        if (isneg) {
            i++;
            j++;
        }
        if (dbneg){
            i++;
            dbneg = 0;
        }
        while (str[i] >= '0' && str[i] <= '9') {
            j++;
            i++;
        }
        
        char* newstr = malloc(sizeof(char) * j);
        int k = 0;
        
        if (isneg) {
            newstr[0] = '-';
            k = 1;
            isneg = 0;
        }
        for (; k < j; k++) {
            newstr[k] = str[i - j + k];
        }
        tab[l] = newstr;
        if (l + 1 < nbstr) {
            l++;
            
            char *op = malloc(sizeof(char) * 1);
            
            if (str[i] == '-' && (i + 1 < my_strlen(str) && str[i + 1] == '-')) {
                op[0] = '+';
                dbneg = 1;
            }
            else
                 op[0] = str[i];
            tab[l] = op;
            if (!dbneg && i + 1 < my_strlen(str) && str[i + 1] == '-') {
                isneg = 1;
            }
            i++;           
            l++;
        }        
    }
    
    char *res;
    int index = 0;
    
    while (nbstr > 1) {
        
        index = 1;
        
        for (int i = 1; i < nbstr; i += 2) {
            if (tab[i][0] == '*' || tab[i][0] == '/' || tab[i][0] == '%') {
                index = i;
                break;
            }
        }
        if (tab[index][0] == '+') {
            res = infin_add(tab[index - 1], tab[index + 1]);
        }
        else if (tab[index][0] == '-')
            res = infin_add(tab[index - 1], add_minus(tab[index + 1]));
        else if (tab[index][0] == '*') 
            res = infin_mult(tab[index - 1], tab[index + 1]);
        else if (tab[index][0] == '/') {
            if ((tab[index + 1])[0] == '0') {
                my_putstr("syntax error");
                return "";
            }
            else
                res = infin_div(tab[index - 1], tab[index + 1]);
        }
        else if (tab[index][0] == '%') {
            if ((tab[index + 1])[0] == '0') {
                my_putstr("syntax error");
                return "";
            }
            else
                res = infin_mod(tab[index - 1], tab[index + 1]);
        }
        tab[index - 1] = res;
        if (index + 1 < nbstr - 1) {
            for (int j = index; j + 2 < nbstr; j++) {
                tab[j] = tab[j + 2];
            }
        }
        nbstr -= 2;
    }
    return res;
}
