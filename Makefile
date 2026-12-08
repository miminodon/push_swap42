# ===========================================================
# Variables
# ===========================================================
NAME = push_swap # name of the program
CC = cc #compiler
CFLAGS = -Werror -Wextra -Wall -fPIC # flags

SOURCES = $(wildcard *.c)

OBJECTS = $(SOURCES:.c=.o)

ARGS = 4 -6 8 9 -32 26 25 10 23

# ===========================================================
# Règles
# ===========================================================

all: $(NAME)

$(NAME): $(OBJECTS)
	$(CC) $(CFLAGS) $(OBJECTS) -o $(NAME)


test: $(NAME)
	./$(NAME) $(ARGS)

clean:
	rm -f $(OBJECTS)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re test