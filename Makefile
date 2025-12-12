##
## EPITECH PROJECT, 2025
## day12
## File description:
## day12
##

CFLAGS += -g

SRC	=	src/main.c	\
		src/linked_fct.c	\
		src/type.c	\
		src/print.c	\
		src/commands.c	\
		src/sort_name.c	\
		src/sort_id.c	\
		src/sort_type.c	\
		src/sort_name_rev.c	\
		src/sort_id_rev.c	\
		src/sort_type_rev.c	\

OBJ	=	main.o	\
		linked_fct.o	\
		type.o	\
		print.o	\
		commands.o	\
		sort_name.o	\
		sort_id.o	\
		sort_type.o	\
		sort_name_rev.o	\
		sort_id_rev.o	\
		sort_type_rev.o	\

NAME	=	organized

all : exe

exe: library $(OBJ)
	epiclang -o $(NAME) $(OBJ) lib/my/libmy.a include/libshell.a

library:
	$(MAKE) -C lib/my/ all

$(OBJ): $(SRC)
	epiclang -c $(SRC) $(CFLAGS)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C lib/my/ fclean

re: fclean all
