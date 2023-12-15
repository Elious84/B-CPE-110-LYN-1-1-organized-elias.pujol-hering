##
## EPITECH PROJECT, 2023
## B-CPE-100-LYN-1-1-cpoolday10-marin.lagie
## File description:
## Makefile
##


SRC_MYLS	=	main.c \
				libshell/count_ligne.c \
				libshell/add.c \
				libshell/count_lignedel.c \
				libshell/delete.c \
				libshell/disp.c \
				libshell/sort_id.c \
				libshell/sort_name.c \
				libshell/my_strcmp.c \
				libshell/my_strmaj.c \
				libshell/my_strmin.c \
				libshell/my_strlen.c \
				libshell/my_putstr.c \
				libshell/my_strdup.c \
				libshell/my_putchar.c \
				libshell/my_put_nbr.c \
				libshell/my_atoi.c \
				libshell/sort.c


INC_DIR = ./libshell
CFLAGS = -Wall -I${INC_DIR}
OBJ_LIB = ${SRC_LIB:.c=.o}
OBJ_MYLS = ${SRC_MYLS:.c=.o}
C_VERSION = -std=c99
NAME = organized

all: $(NAME)

$(NAME) : $(OBJ_MYLS)
	gcc $(SRC_MYLS) -o $(NAME) -L libshell -lshell -g3

clean:
	rm -f ${OBJ_LIB} ${OBJ_MYLS} *.o
fclean: clean
	rm -f ${NAME} ${NAME2}
re: fclean all
