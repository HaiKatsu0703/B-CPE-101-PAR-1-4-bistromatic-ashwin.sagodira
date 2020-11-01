##
## EPITECH PROJECT, 2020
## makefile
## File description:
## task01
##

SRC	=	bistromatic.c	\
		split_nb.c	\

OBJ	=	$(SRC)

NAME = bistromatic

all: makelib
	gcc -o calc $(NAME).c -L./lib -lmy -I./include

makelib:
	make -C lib/my

clean:
	rm $(NAME)
	rm -f *.o
	rm -f *.c~
	rm -f *.~
	rm -f *.h~
	rm -f *.gcno
	rm -f *.gcda

fclean: clean

re: fclean
