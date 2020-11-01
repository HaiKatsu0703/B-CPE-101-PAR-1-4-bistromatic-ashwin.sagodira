#
## EPITECH PROJECT, 2020
## Makefile
## File description:
## Makefile for bistro
##

SRC	=	my_putstr.c	\
		my_putchar.c	\
		my_print.c	\
		my_swap.c	\
		my_strncmp.c	\
		my_strlen.c	\
		my_strcpy.c	\
		my_strcat.c	\
		my_revstr.c	\
		my_putstr.c	\
		my_put_nbr.c	\
		my_strcmp.c	\
		my_putchar.c	\
		my_strncpy.c	\
		my_getnbr.c	\
		my_strdup.c	\
		my_result.c	\
		add_positive.c	\
		infin_add.c	\
		infin_div.c	\
		infin_mod.c	\
		infin_mult.c	\
		minus.c		\
		my_define.c	\
		my_strdup2.c	\
		add_negative.c	\
		error.c		\
		translate.c	\
		my_priority.c	\

OBJ	=	$(SRC:.c=.o)

NAME	=	libmy.a

all:    $(NAME)

$(NAME):	$(OBJ)
		ar rc $(NAME) $(OBJ)
		cp $(NAME) ../
clean:
	rm -f *.o
	rm -f *.c~
	rm -f *.~
	rm -f *.h~
	rm -f *.sh~
	rm -f Makefile~
	rm -f .#*

re:	clean all

all:	clean
