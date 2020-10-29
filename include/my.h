/*
** EPITECH PROJECT, 2020
** my.h
** File description:
** Ashwin's my.h
*/

#define CTOI(x) (x - 48)
#define ITOC(x) (x + 48)

void my_putchar(char c);
int my_isneg(int nb);
int my_put_nbr(int nb);
void my_swap(int *a, int *b);
int my_putstr(char const *str);
int my_strlen(char const *str);
int my_getnbr(char const *str);
char *my_strcpy(char *dest, char const *src);
char *my_strncpy(char *dest, char const *src, int n);
char *my_revstr(char *str);
int my_strcmp(char const *s1, char const *s2);
int my_strncmp(char const *s1, char const *s2, int n);
char *my_strcat(char *dest, char const *src);
char *my_strdup(char const *src);
int translate(char *str, char *defnb, char *defop);
char *my_strdup2(char const *arc);
char *infin_add(char *nbr1, char *nbr2);
char *my_define_positive(char *n1, char *n2);
int compare_neg(char *na, char *nb);
char *my_define_negative(char *na, char *nb);
char *add2(char *nmax, int r, int m);
char *add(char *nmax, char *nmin);
char *add_neg2(char *na, int r, int m);
char *add_neg(char *na, char *nb);
char *split_nb(char *tmp);
