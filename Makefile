NAME = libft.a
HEADER = libft.h
CC = gcc
CFLAGS = -Wall -Wextra -Werror
AR = ar
ARFLAGS = -rcs
RM = rm -rf
SRC =
OBJ = $(SRC:.c=.o)
#OBJ_BONUS = $(SRC_BONUS:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	${AR} ${ARFLAGS} $(NAME) $(OBJ)

#bonus: $(OBJ) ${OBJ_BONUS}
#	${AR} ${ARFLAGS} $(NAME) $(OBJ) ${OBJ_BONUS}

%.o: %.c Makefile ${HEADER}
	$(CC) $(CFLAGS) -o $@ -c $<

clean:
	$(RM) $(OBJ) ${OBJ_BONUS}

fclean: clean
	$(RM) $(NAME)

re: fclean
	make all

.PHONY: all bonus clean fclean re
