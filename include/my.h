/*
** EPITECH PROJECT, 2020
** my.h
** File description:
** Ashwin's my.h
*/
#define OP_OPEN_PARENT_IDX  0
#define OP_CLOSE_PARENT_IDX 1
#define OP_PLUS_IDX         2
#define OP_SUB_IDX          3
#define OP_NEG_IDX          3
#define OP_MULT_IDX         4
#define OP_DIV_IDX          5
#define OP_MOD_IDX          6

#define EXIT_USAGE    84
#define EXIT_BASE     84
#define EXIT_SIZE_NEG 84
#define EXIT_MALLOC   84
#define EXIT_READ     84
#define EXIT_OPS      84

#define SYNTAX_ERROR_MSG "syntax error"
#define ERROR_MSG        "error"

#define CTOI(x) (x - 48)
#define ITOC(x) (x + 48)

void my_putchar(char c);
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
char *my_define_positive(char *n1, char *n2);
int compare_neg(char *na, char *nb);
char *my_define_negative(char *na, char *nb);
char *add2(char *nmax, int r, int m);
char *add(char *nmax, char *nmin);
char *split_nb(char *tmp);
int error(char *str, char *n);
int compare(char *n1, char *n2);
char *mod_pos2(char *nbr1, char *save, char *str);
char *mod_pos(char *nbr1, char *nbr2);
char *infin_mod(char *nbr1, char *nbr2);
char *infin_mult(char *nbr1, char *nbr2);
char *infin_div(char *nbr1, char *nbr2);
char *infin_add(char *nbr1, char *nbr2);
char *my_define_positive(char *n1, char *n2);
char *my_define_negative(char *na, char *nb);
char *add_minus(char *str);
char *del_minus(char *str);
char *add(char *nmax, char *nmin);
void my_print(char *str);
char *add_neg2(char *na, int r, int m);
char *add_neg(char *na, char *nb);
char *split_nbr(char *str, int w);
char *rev_translate(char *str, char *defnb, char *defop);
