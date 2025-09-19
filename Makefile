##
## EPITECH PROJECT, 2024
## minishell1
## File description:
## makefile
##

NAME	=	mysh

SRC	=	src/main.c			\
		src/minishell.c 	\
		src/builtin.c		\
		src/bin.c			\
		src/separate.c		\
		$(wildcard util/*.c)

OBJ	=	$(SRC:.c=.o)

CFLAGS	=	-W -Wextra -Wall

CPPFLAGS=	-I./include/

all	:	$(OBJ)
		gcc $(CFLAGS) -o $(NAME) $(OBJ)

clean	:
		rm -f $(OBJ)

fclean	:	clean
		rm -f $(NAME)

re	:	fclean all

.PHONY	:	all clean fclean re
