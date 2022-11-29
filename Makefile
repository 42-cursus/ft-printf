NAME = libftprintf.a
HEADER = ft_printf.h

LIBFT_NAME = libft.a
LIBFT_DIR = libft
LIBFT_HEADER = libft.h

CC = gcc
CFLAGS = -Wall -Wextra -Werror
AR = ar
ARFLAGS = -rcs
RM = rm -rf

SRC = ft_printf.c \
	ft_print_addr.c \
	ft_print_nbr_base.c \
	ft_print_unsigned.c \
	ft_print_stdout.c \
	$(LIBFT_DIR)/ft_strlen.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(MAKE) -C $(LIBFT_DIR)
	cp $(LIBFT_DIR)/$(LIBFT) .
	${CC} ${CFLAGS} -o $(NAME) $(OBJ) $(LIBFT)
    #$(AR) $(ARFLAGS) $(NAME) $(OBJS)

%.o: %.c Makefile ${HEADER}
	$(CC) $(CFLAGS) -o $@ -c $<
    $(MAKE) clean -C $(LIBFT_DIR)

clean:
	$(RM) $(OBJ) ${OBJ_BONUS}

fclean: clean
	$(RM) $(NAME)
	$(RM) $(LIBFT_NAME)
	$(MAKE) fclean -C $(LIBFT_DIR)

re: fclean
	make all

.PHONY: all clean fclean re
