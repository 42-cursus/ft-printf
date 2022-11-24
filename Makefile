NAME = libftprintf.a
HEADER = libft.h
LIBFT = libft.a
LIBFT_DIR = libft
CC = gcc
CFLAGS = -Wall -Wextra -Werror
RM = rm -rf
OBJ = $(SRC:.c=.o)
SRC = ft_printf.c

all: $(NAME)

$(NAME): $(OBJ)
	$(MAKE) -C $(LIBFT_DIR)
	cp $(LIBFT_DIR)/$(LIBFT) $(NAME)
	${CC} ${CFLAGS} -o $(NAME) $(OBJ) $(LIBFT)

%.o: %.c Makefile ${HEADER}
	$(CC) $(CFLAGS) -o $@ -c $<

clean:
	$(RM) $(OBJ) ${OBJ_BONUS}

fclean: clean
	$(RM) $(NAME)

re: fclean
	make all

.PHONY: all clean fclean re

### your Makefile must not relink.
#./libft
