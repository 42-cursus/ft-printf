NAME = libft.a

CC = gcc

CFLAGS = -Wall -Wextra -Werror

SRC = main.c ft_memset.c

all: $(NAME)

$(NAME):
	$(CC) $(CFLAGS) -o $(NAME) $(SRC)

clean:
	rm -f *.o

fclean: clean
	rm -f $(NAME)

re: fclean all
