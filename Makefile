##
## EPITECH PROJECT, 2025
## Makefile
## File description:
## Create a makefile
##

CC 		=	epiclang

NAME	=	my_exec.c

BIN		= 	my_exec

all:	
		$(CC) -o $(BIN) $(NAME) -lcrypt

clean:
		rm -f $(BIN)

re: 		clean all
