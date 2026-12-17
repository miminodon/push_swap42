# ===========================================================
# Variables
# ===========================================================
NAME = push_swap # name of the program
CC = cc #compiler
CFLAGS = -Werror -Wextra -Wall -fPIC # flags

SOURCES = adaptive.c bench.c bench_utils.c complex.c \
create_stack.c data_utils.c main.c medium.c options.c \
parsing.c push.c push_ops.c push_swap_utils.c \
reverse_rotate.c reverse_rotate_ops.c rotate.c \
rotate_ops.c simple.c sort_utils.c stack_utils.c \
swap.c swap_ops.c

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